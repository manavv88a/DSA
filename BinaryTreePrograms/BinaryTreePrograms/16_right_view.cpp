#include "tree.h"

int seen = 0;   // number of levels already printed
void view(Node* r, int level, int& seen) {
    if (!r) return;
    if (level == seen) { cout << r->data << ' '; seen++; }
    view(r->right, level + 1, seen);
    view(r->left, level + 1, seen);
}

int main() {
    Node* root = createTree();
    cout << "Right view: ";
    view(root, 0, seen);
    cout << endl;
    freeTree(root);
    return 0;
}
