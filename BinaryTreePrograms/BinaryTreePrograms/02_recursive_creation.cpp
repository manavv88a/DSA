#include "tree.h"

// The recursive creation function is readTree() in tree.h
void printTree(Node* r, int depth) {
    if (!r) return;
    printTree(r->right, depth + 1);
    for (int i = 0; i < depth; i++) cout << "    ";
    cout << r->data << '\n';
    printTree(r->left, depth + 1);
}

int main() {
    Node* root = createTree();
    cout << "Tree (rotated, root on the left):\n";
    printTree(root, 0);
    freeTree(root);
    return 0;
}
