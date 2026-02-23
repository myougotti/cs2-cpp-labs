#include <iostream>
#include <iomanip>
#include <string>
#include "BinaryTree.h"
using namespace std;

// Displays binary tree. Shows root, level 1, and right side of level 2
void displayTree(BinaryTree<int>& tree) {
    // Print root level
    // I have difficulty with the tree formatting
    cout << "\n" << string(8, ' ') << "Tree\n";
    cout << string(10, ' ') << "|\n";
    cout << string(9, ' ') << tree.root->value << "\n";
    cout << string(8, ' ') << "/   \\\n";

    // Print level 1 (left and right children)
    // I have no idea what I am trying to do
    cout << string(6, ' ');
    if (tree.root->left)
        cout << tree.root->left->value;
    cout << string(6, ' ');
    if (tree.root->right)
        cout << tree.root->right->value;
    cout << "\n";

    // Should print level 2 (only right subtree)
    if (tree.root->right && (tree.root->right->left || tree.root->right->right)) {
        cout << string(6,' ') << "/       \\\n";
        cout << string(5, ' ');
        if (tree.root->right->left)
            cout << tree.root->right->left->value;
        cout << string(6, ' ');
        if (tree.root->right->right)
            cout << tree.root->right->right->value;
        cout << "\n";
    }
}

/* I have recompiled the program many
times to format the tree right */

int main() {
    BinaryTree<int> tree;
    int numbers[] = {12, 9, 10, 15, 18, 17, 20};

    // Insert numbers into tree
    cout << "Inserting nodes with ";
    for (int num : numbers) {
        cout << num << ", ";
        tree.insertNode(num);
    }
    cout << "\b\b \n\n";

    // Display tree info and in-order traversal
    cout << "The number of nodes in the tree is now: " << tree.numNodes() << endl;
    cout << "Here are the values in the tree in order:\n";
    tree.displayInOrder();
    cout << endl << endl;

    // Delete nodes 9 and 15
    cout << "Now deleting 9 from the tree...\n";
    tree.remove(9);
    cout << "Now deleting 15 from the tree...\n\n";
    tree.remove(15);

    // Show updated tree info
    cout << "The number of nodes in the tree is now: " << tree.numNodes() << endl;
    cout << "Here are the values in the tree in order:\n";
    tree.displayInOrder();
    cout << endl << endl;

    // Display post-order traversal
    cout << "Here are the values in the tree in POST order:\n";
    tree.displayPostOrder();
    cout << endl << endl;

    displayTree(tree);
    cout << "Binary Tree - A Gamby\n";
    return 0;
}
