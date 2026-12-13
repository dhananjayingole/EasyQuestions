#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int data;
    ListNode* next;

    ListNode(int val) {
        data = val;
        next = nullptr;
    }
};

// Step 1: Linked List -> Vector
vector<int> linkedListToVector(ListNode* head) {
    vector<int> vec;
    ListNode* curr = head;
    while (curr != nullptr) {
        vec.push_back(curr->data);
        curr = curr->next;
    }
    return vec;
}

// Step 2: Vector -> Linked List
ListNode* vectorToLinkedList(const vector<int>& vec) {
    if (vec.empty()) return nullptr;

    ListNode* head = new ListNode(vec[0]);
    ListNode* curr = head;
    for (int i = 1; i < vec.size(); i++) {
        curr->next = new ListNode(vec[i]);
        curr = curr->next;
    }
    return head;
}

// Combined Function: Remove Kth node from the end
ListNode* removeKthFromEnd(ListNode* head, int k) {
    // 1. Convert LL to vector
    vector<int> vec = linkedListToVector(head);

    // 2. Remove Kth element from end (index = n - k)
    int n = vec.size();
    if (k >= 1 && k <= n) {
        vec.erase(vec.begin() + (n - k));
    }

    // 3. Convert vector back to LL
    return vectorToLinkedList(vec);
}

// Helper function to print the linked list
void printList(ListNode* head) {
    ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->data;
        if (curr->next != nullptr) cout << " -> ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    // Sample list: 10 -> 20 -> 30 -> 40 -> 50
    ListNode* head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);
    head->next->next->next = new ListNode(40);
    head->next->next->next->next = new ListNode(50);

    int k = 2;
    head = removeKthFromEnd(head, k);

    cout << "Updated List: ";
    printList(head); // Output: 10 -> 20 -> 30 -> 50

    return 0;
}
