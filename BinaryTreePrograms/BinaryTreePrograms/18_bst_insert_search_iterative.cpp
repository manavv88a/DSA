#include "bst.h"

Node* insertIter(Node* root, int key) {
    Node *parent = nullptr, *cur = root;
    while (cur) {
        if (key == cur->data) return root;
        parent = cur;
        cur = key < cur->data ? cur->left : cur->right;
    }
    Node* n = new Node(key);
    if (!parent) return n;
    if (key < parent->data) parent->left = n;
    else parent->right = n;
    return root;
}
bool searchIter(Node* cur, int key) {
    while (cur && cur->data != key)
        cur = key < cur->data ? cur->left : cur->right;
    return cur != nullptr;
}

int main() {
    Node* root = nullptr;
    int choice, x;
    while (cout << "\n1.Insert 2.Search 3.Display 0.Exit: ", cin >> choice && choice != 0) {
        if (choice == 1) { cout << "Value: "; if (cin >> x) root = insertIter(root, x); }
        else if (choice == 2) { cout << "Value: "; if (cin >> x) cout << (searchIter(root, x) ? "Found" : "Not found"); }
        else if (choice == 3) inorder(root);
    }
    freeTree(root);
    return 0;
}
