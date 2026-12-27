#include "views.h"


int main() {
    Node* root = createTree();
    cout << "Bottom view: ";
    for (auto& col : columns(root)) cout << col.second.back() << ' ';
    cout << endl;
    freeTree(root);
    return 0;
}
