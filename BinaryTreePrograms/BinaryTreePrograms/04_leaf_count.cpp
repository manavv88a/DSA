#include "tree.h"

int countLeaves(Node* r) {
    if (!r) return 0;
    if (!r->left && !r->right) return 1;
    return countLeaves(r->left) + countLeaves(r->right);
}

int main() {
    Node* root = createTree();
    cout << "Leaf nodes: " << countLeaves(root) << endl;
    freeTree(root);
    return 0;
}
