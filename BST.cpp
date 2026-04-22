#include "BST.h"
#include <iostream>
using namespace std;

BST::BST() {
    root = nullptr;
}

void BST::insert(string username, UserProfile* user) {
    Node* newNode = new Node(username, user);
    if (root == nullptr) {
        root = newNode;
        return;
    }

    Node* current = root;
    Node* parent = nullptr;

    while (current != nullptr) {
        parent = current;
        if (username < current->username) {
            current = current->left;
        }
        else {
            current = current->right;
        }
    }

    if (username < parent->username) {
        parent->left = newNode;
    }
    else {
        parent->right = newNode;
    }
}

UserProfile* BST::search(string username) {
    Node* current = root;

    while (current != nullptr) {
        if (current->username == username) {
            return current->user;
        }
        else if (username < current->username) {
            current = current->left;
        }
        else {
            current = current->right;
        }
    }

    return nullptr;
}

void BST::displayAllUsers() {
    inOrderTraversal(root);
}

void BST::inOrderTraversal(Node* node) {
    if (node == nullptr) return;

    inOrderTraversal(node->left);
    cout << node->username << endl;
    inOrderTraversal(node->right);
}
