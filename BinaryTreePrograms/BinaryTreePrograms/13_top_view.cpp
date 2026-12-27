#include "views.h"


int main() {
    Node* root = createTree();
    cout << "Top view: ";
    for (auto& col : columns(root)) cout << col.second.front() << ' ';
    cout << endl;
    freeTree(root);
    return 0;
}
