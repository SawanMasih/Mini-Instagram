#include "UserProfile.h"
#include <iostream>
#include <ctime>
using namespace std;

UserProfile::UserProfile(string name, string password, string city) {
    this->name = name;
    this->password = password;
    this->city = city;
    this->postsHead = nullptr;  
}

UserProfile::~UserProfile() {
    Post* current = postsHead;
    while (current != nullptr) {
        Post* temp = current;
        current = current->next;
        delete temp;
    }
}

void UserProfile::addPost(string content, string timestamp) {
    Post* newPost = new Post(content, timestamp);  
    newPost->next = postsHead;  
    postsHead = newPost;  
}

void UserProfile::displayPosts() {
    if (!hasPosts()) {
        cout << "No posts to display!" << endl;
        return;
    }

    Post* temp = postsHead;
    while (temp != nullptr) {
        cout << temp->timestamp << ": " << temp->content << endl;  
        temp = temp->next;  
    }
}


bool UserProfile::hasPosts() {
    return postsHead != nullptr;
}
