#include <iostream>
using namespace std;

// Definition for singly-linked list node
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

// Function to append a node at the end of linked list
void appendNode(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);
    if (!head) {
        head = newNode;
        return;
    }
    ListNode* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    temp->next = newNode;
}

// Function to print the linked list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

// --------------------------
// ✅ Solution Class
// --------------------------
class Solution {
    // Helper function to reverse a linked list segment
    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev; // new head after reversal
    }

    // Helper to get kth node from current node
    ListNode* getKthNode(ListNode* temp, int k) {
        k -= 1;
        while (temp != nullptr && k > 0) {
            temp = temp->next;
            k--;
        }
        return temp;
    }

public:
    // Main function to reverse linked list in groups of k
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* prevLast = nullptr; // end of previous reversed group

        while (temp != nullptr) {
            // Step 1: Find the kth node from current position
            ListNode* kthNode = getKthNode(temp, k);

            // If fewer than k nodes remain, stop
            if (kthNode == nullptr) {
                if (prevLast) prevLast->next = temp;
                break;
            }

            // Step 2: Store the start of next group
            ListNode* nextGroup = kthNode->next;

            // Step 3: Temporarily break the list
            kthNode->next = nullptr;

            // Step 4: Reverse the current k-group
            reverse(temp);

            // Step 5: Connect previous group to the new head
            if (temp == head)
                head = kthNode;
            else
                prevLast->next = kthNode;

            // Step 6: Connect the end of this group to next group
            prevLast = temp;
            temp = nextGroup;
        }

        return head;
    }
};


int main() {
    ListNode* head = nullptr;
    Solution obj;

    int n, k, val;
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter list elements: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        appendNode(head, val);
    }

    cout << "Enter group size (k): ";
    cin >> k;

    cout << "\nOriginal Linked List: ";
    printList(head);

    head = obj.reverseKGroup(head, k);

    cout << "Reversed in groups of " << k << ": ";
    printList(head);

    return 0;
}
