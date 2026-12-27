#include "tree.h"

long long sum(Node* r) {
    if (!r) return 0;
    return r->data + sum(r->left) + sum(r->right);
}

int main() {
    Node* root = createTree();
    cout << "Sum of all nodes: " << sum(root) << endl;
    freeTree(root);
    return 0;
}
