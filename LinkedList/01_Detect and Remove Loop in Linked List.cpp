#include <iostream>
using namespace std;

// Definition for singly linked list node
struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// Function to detect and remove a loop in the linked list
void detectAndRemoveLoop(Node* head) {
    if (!head || !head->next) return;

    Node* slow = head;
    Node* fast = head;

    // Step 1: Detect loop using Floyd’s Cycle Detection (Tortoise and Hare)
    while (fast && fast->next) {
        slow = slow->next;          // move slow by 1
        fast = fast->next->next;    // move fast by 2

        if (slow == fast) {         // loop detected
            cout << "Loop detected in the linked list.\n";
            break;
        }
    }

    // If no loop found, just return
    if (slow != fast) {
        cout << "No loop found in the linked list.\n";
        return;
    }

    // Step 2: Find the starting node of the loop
    slow = head; // move slow to the start
    Node* prev = nullptr; // to track the last node in the loop

    // Move both pointers one step at a time until they meet at loop start
    while (slow != fast) {
        prev = fast; // keep track of the node just before fast
        slow = slow->next;
        fast = fast->next;
    }

    // Step 3: Remove the loop
    // 'fast' (or 'slow') is now pointing at the starting node of the loop
    // The previous node (prev) is the last node inside the loop
    prev->next = nullptr;

    cout << "Loop removed successfully.\n";
}

// Utility function to print the linked list
void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// --- Example input and testing ---
int main() {
    // Create a linked list: 1 -> 2 -> 3 -> 4 -> 5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Manually creating a loop for testing (5 -> 3)
    head->next->next->next->next->next = head->next->next;

    // Detect and remove loop
    detectAndRemoveLoop(head);

    cout << "Linked List after removing loop: ";
    printList(head);

    return 0;
}
