#include "tree.h"

int countNodes(Node* r) {
    if (!r) return 0;
    return 1 + countNodes(r->left) + countNodes(r->right);
}

int main() {
    Node* root = createTree();
    cout << "Total nodes: " << countNodes(root) << endl;
    freeTree(root);
    return 0;
}
