#include <iostream>
#include <unordered_map>
using namespace std;

// Node structure for the doubly linked list
class Node {
public:
    int key, val;
    Node *next, *prev;

    Node(int key, int val) {
        this->key = key;
        this->val = val;
        next = nullptr;
        prev = nullptr;
    }
};

// LRU Cache implementation
class LRUCache {
    unordered_map<int, Node*> mp;  // key -> node mapping
    int capacity;
    Node *head, *tail; // Dummy head and tail nodes for easy insertion/deletion

    // Insert node right after head (most recently used position)
    void insertAfterHead(Node *node) {
        Node *currNode = head->next;
        head->next = node;
        node->next = currNode;
        node->prev = head;
        currNode->prev = node;
    }

    // Delete a node from the linked list
    void deleteNode(Node *node) {
        Node *prevNode = node->prev;
        Node *nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        // If key not present
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        Node *node = mp[key];
        deleteNode(node);
        insertAfterHead(node);
        return node->val;
    }

    void put(int key, int value) {
        // If key already exists
        if (mp.find(key) != mp.end()) {
            Node *node = mp[key];
            node->val = value;
            deleteNode(node);
            insertAfterHead(node);
        }
        else {
            // If capacity is full, remove least recently used node
            if (mp.size() == capacity) {
                Node *lru = tail->prev;
                deleteNode(lru);
                mp.erase(lru->key);
                delete lru;
            }

            Node *newNode = new Node(key, value);
            insertAfterHead(newNode);
            mp[key] = newNode;
        }
    }
};

// Test the LRU Cache
int main() {
    LRUCache cache(2); // capacity = 2

    cache.put(1, 10);
    cache.put(2, 20);
    cout << "Get 1: " << cache.get(1) << endl; // returns 10

    cache.put(3, 30); // evicts key 2
    cout << "Get 2: " << cache.get(2) << endl; // returns -1 (not found)

    cache.put(4, 40); // evicts key 1
    cout << "Get 1: " << cache.get(1) << endl; // returns -1
    cout << "Get 3: " << cache.get(3) << endl; // returns 30
    cout << "Get 4: " << cache.get(4) << endl; // returns 40

    return 0;
}
