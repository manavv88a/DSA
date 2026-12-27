#include "tree.h"

int countOne(Node* r) {
    if (!r) return 0;
    int self = (!r->left != !r->right) ? 1 : 0;   // exactly one child
    return self + countOne(r->left) + countOne(r->right);
}

int main() {
    Node* root = createTree();
    cout << "Nodes with 1 child: " << countOne(root) << endl;
    freeTree(root);
    return 0;
}
