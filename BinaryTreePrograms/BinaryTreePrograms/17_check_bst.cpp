#include "tree.h"

#include <climits>
// Every node must lie strictly between the limits set by its ancestors
bool isBST(Node* r, long long low, long long high) {
    if (!r) return true;
    if (r->data <= low || r->data >= high) return false;
    return isBST(r->left, low, r->data) && isBST(r->right, r->data, high);
}

int main() {
    Node* root = createTree();
    cout << (isBST(root, LLONG_MIN, LLONG_MAX) ? "It is a BST" : "Not a BST") << endl;
    freeTree(root);
    return 0;
}
