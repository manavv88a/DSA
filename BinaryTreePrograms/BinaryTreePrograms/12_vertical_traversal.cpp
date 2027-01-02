#include "views.h"


int main() {
    Node* root = createTree();
    for (auto& col : columns(root)) {
        cout << "Column " << col.first << ": ";
        for (int v : col.second) cout << v << ' ';
        cout << '\n';
    }
    freeTree(root);
    return 0;
}
