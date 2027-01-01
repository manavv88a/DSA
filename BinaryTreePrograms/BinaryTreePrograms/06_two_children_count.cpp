#include "tree.h"

int countTwo(Node* r) {
    if (!r) return 0;
    int self = (r->left && r->right) ? 1 : 0;
    return self + countTwo(r->left) + countTwo(r->right);
}

int main() {
    Node* root = createTree();
    cout << "Nodes with 2 children: " << countTwo(root) << endl;
    freeTree(root);
    return 0;
}
