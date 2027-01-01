#include "tree.h"

void preOrder(Node* r) {
    if (!r) return;
    cout << r->data << ' ';
    preOrder(r->left);
    preOrder(r->right);
}
void inOrder(Node* r) {
    if (!r) return;
    inOrder(r->left);
    cout << r->data << ' ';
    inOrder(r->right);
}
void postOrder(Node* r) {
    if (!r) return;
    postOrder(r->left);
    postOrder(r->right);
    cout << r->data << ' ';
}

int main() {
    Node* root = createTree();
    cout << "Pre-order : "; preOrder(root);
    cout << "\nIn-order  : "; inOrder(root);
    cout << "\nPost-order: "; postOrder(root);
    cout << endl;
    freeTree(root);
    return 0;
}
