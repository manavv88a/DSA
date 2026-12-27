#include "tree.h"

// Every node has 0 or 2 children
bool isStrict(Node* r) {
    if (!r) return true;
    if (!r->left != !r->right) return false;
    return isStrict(r->left) && isStrict(r->right);
}

int main() {
    Node* root = createTree();
    cout << (isStrict(root) ? "Strictly" : "Not strictly") << " binary tree" << endl;
    freeTree(root);
    return 0;
}
