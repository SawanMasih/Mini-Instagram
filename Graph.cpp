#include "Graph.h"
#include <iostream>
using namespace std;

Graph::Graph() {
    head = nullptr;
    loggedInUser = nullptr;
}

void Graph::addUser(UserProfile* user) {
    GraphNode* newNode = new GraphNode();
    newNode->user = user;
    newNode->next = head;
    newNode->friendsHead = nullptr;
    newNode->followersHead = nullptr;
    head = newNode;

    
    userBST.insert(user->name, user);
}

bool Graph::login(string name, string password) {
    UserProfile* user = findUser(name);
    if (user != nullptr && user->password == password) {
        loggedInUser = user;
        return true;
    }
    return false;
}

void Graph::logout() {
    loggedInUser = nullptr;
}

void Graph::addFriendship(string user1, string user2) {
    GraphNode* temp = head;
    GraphNode* user1Node = nullptr;
    GraphNode* user2Node = nullptr;

    while (temp != nullptr) {
        if (temp->user->name == user1) {
            user1Node = temp;
        }
        if (temp->user->name == user2) {
            user2Node = temp;
        }
        temp = temp->next;
    }

    if (user1Node != nullptr && user2Node != nullptr) {
        GraphNode* newFriend = new GraphNode();
        newFriend->user = user2Node->user;
        newFriend->next = user1Node->friendsHead;
        user1Node->friendsHead = newFriend;

        newFriend = new GraphNode();
        newFriend->user = user1Node->user;
        newFriend->next = user2Node->friendsHead;
        user2Node->friendsHead = newFriend;
    }
}

UserProfile* Graph::findUser(string name) {
    GraphNode* temp = head;
    while (temp != nullptr) {
        if (temp->user->name == name) {
            return temp->user;
        }
        temp = temp->next;
    }
    return nullptr;
}

void Graph::searchUser(string username) {
    UserProfile* user = userBST.search(username);
    if (user != nullptr) {
        cout << "User found: " << user->name << ", " << user->city << endl;
    }
    else {
        cout << "User not found!" << endl;
    }
}

void Graph::displayUsers() {
    userBST.displayAllUsers();
}

void Graph::displayFollowersList() {
    if (loggedInUser == nullptr) {
        cout << "No user logged in!" << endl;
        return;
    }

    GraphNode* temp = head;
    while (temp != nullptr) {
        if (temp->user == loggedInUser) {
            GraphNode* followerTemp = temp->followersHead;
            while (followerTemp != nullptr) {
                cout << followerTemp->user->name << endl;
                followerTemp = followerTemp->next;
            }
            return;
        }
        temp = temp->next;
    }
}

void Graph::displayNewsfeed() {
    if (loggedInUser == nullptr) {
        cout << "No user logged in!" << endl;
        return;
    }

    cout << "Newsfeed for " << loggedInUser->name << ":\n";

    GraphNode* temp = head;
    while (temp != nullptr) {
        if (temp->user == loggedInUser) {
            UserProfile::Post* tempPost = temp->user->postsHead;
            while (tempPost) {
                cout << tempPost->timestamp << ": " << tempPost->content << endl;
                tempPost = tempPost->next;
            }
            return;
        }
        temp = temp->next;
    }
}
