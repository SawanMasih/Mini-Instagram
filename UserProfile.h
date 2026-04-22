#ifndef USERPROFILE_H
#define USERPROFILE_H

#include <string>
using namespace std;

class UserProfile
{
public:
    struct Post
    {
        string content;
        string timestamp; 
        Post* next;

        Post(string content, string timestamp) : content(content), timestamp(timestamp), next(nullptr) {}
    };

    string name;
    string password;
    string city;
    Post* postsHead;

    UserProfile(string name, string password, string city);

    
    ~UserProfile();

    
    void addPost(string content, string timestamp);

    
    void displayPosts();

    
    bool hasPosts();
};

#endif
