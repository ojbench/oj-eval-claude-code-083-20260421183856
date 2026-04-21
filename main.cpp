#include <iostream>

struct Node {
    int id;
    Node* next;
    Node(int _id) : id(_id), next(nullptr) {}
};

int main() {
    int n, m;
    if (!(std::cin >> n >> m)) return 0;

    if (n <= 0) return 0;

    // Create a single circular linked list
    Node* head = new Node(1);
    Node* curr = head;
    for (int i = 2; i <= n; ++i) {
        curr->next = new Node(i);
        curr = curr->next;
    }
    curr->next = head; // Make it circular

    Node* prev = curr; // Node before the one to be started from
    curr = head;

    for (int i = 0; i < n; ++i) {
        // Move m-1 steps forward to find the m-th node
        // But since we want to delete it, we should find the (m-1)-th node to update pointers
        // Wait, if m=1, we delete the current node.

        int steps = (m - 1) % (n - i);
        if (steps == 0 && m > 0) {
            // Special case for m=1 or m being a multiple of current size
            // But actually (m-1) % (n-i) covers it. If m=1, steps=0.
        }

        for (int j = 0; j < steps; ++j) {
            prev = curr;
            curr = curr->next;
        }

        // Delete curr
        std::cout << curr->id << std::endl;

        if (n - i > 1) {
            prev->next = curr->next;
            Node* temp = curr;
            curr = curr->next;
            delete temp;
        } else {
            delete curr;
        }
    }

    return 0;
}
