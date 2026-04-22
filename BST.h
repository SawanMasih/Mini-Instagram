#ifndef BST_H
#define BST_H

#include "UserProfile.h"
#include <string>
using namespace std;

class BST {
public:
    struct Node {
        string username;
        UserProfile* user;
        Node* left;
        Node* right;

        Node(string username, UserProfile* user) : username(username), user(user), left(nullptr), right(nullptr) {}
    };

    Node* root;

    BST();
    void insert(string username, UserProfile* user);
    UserProfile* search(string username);
    void displayAllUsers();
    void inOrderTraversal(Node* node);
};

#endif
