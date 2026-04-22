#ifndef GRAPH_H
#define GRAPH_H

#include "UserProfile.h"
#include "BST.h"
#include "Queue.h"
#include "Stack.h"
#include <string>
using namespace std;

class Graph {
public:
    struct GraphNode {
        UserProfile* user;
        GraphNode* next;
        GraphNode* friendsHead;
        GraphNode* followersHead;
    };

    GraphNode* head;
    UserProfile* loggedInUser;
    BST userBST;

public:
    Graph();
    void addUser(UserProfile* user);
    bool login(string name, string password);
    void logout();
    void addFriendship(string user1, string user2);
    UserProfile* findUser(string name);
    void searchUser(string username);
    void displayUsers();
    void displayFollowersList();
    void displayNewsfeed();
};

#endif
