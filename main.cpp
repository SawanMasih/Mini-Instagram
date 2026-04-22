#include "UserProfile.h"
#include "Graph.h"
#include "Queue.h"
#include "Stack.h"
#include "BST.h"
#include <iostream>
#include <ctime>

using namespace std;

void displayMenu() {
    cout << "\n--- Mini Instagram ---\n";
    cout << "1. Create User\n";
    cout << "2. Login\n";
    cout << "3. Logout\n";
    cout << "4. Add Friend\n";
    cout << "5. Add Post\n";
    cout << "6. View Posts\n";
    cout << "7. Search User\n";
    cout << "8. View Notifications\n";
    cout << "9. Accept Friend Request\n";
    cout << "10. Display All Users\n";
    cout << "11. View Followers List\n";
    cout << "12. View Newsfeed\n";
    cout << "13. Exit\n";
}

int main() {
    Graph graph;
    bool isRunning = true;

    while (isRunning) {
        displayMenu();

        int choice;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            string username, password, city;
            cout << "Enter username: ";
            cin >> username;
            cout << "Enter password: ";
            cin >> password;
            cout << "Enter city: ";
            cin >> city;

            if (graph.findUser(username) != nullptr) {
                cout << "User already exists!" << endl;
            }
            else {
                UserProfile* newUser = new UserProfile(username, password, city);
                graph.addUser(newUser);
                cout << "User created successfully!" << endl;
            }
        }
        else if (choice == 2) {
            string username, password;
            cout << "Enter username: ";
            cin >> username;
            cout << "Enter password: ";
            cin >> password;

            if (graph.login(username, password)) {
                cout << "Login successful!" << endl;
            }
            else {
                cout << "Invalid username or password!" << endl;
            }
        }
        else if (choice == 3) {
            graph.logout();
            cout << "Logged out successfully!" << endl;
        }
        else if (choice == 4) {
            string user1, user2;
            cout << "Enter username of first user: ";
            cin >> user1;
            cout << "Enter username of second user: ";
            cin >> user2;

            graph.addFriendship(user1, user2);
            cout << "Friendship added!" << endl;
        }
        else if (choice == 5) {
            string content;
            cout << "Enter post content: ";
            cin.ignore();
            getline(cin, content);
            string timestamp = to_string(time(0));
            graph.loggedInUser->addPost(content, timestamp);
            cout << "Post added!" << endl;
        }
        else if (choice == 6) {
            UserProfile::Post* tempPost = graph.loggedInUser->postsHead;
            while (tempPost) {
                cout << tempPost->timestamp << ": " << tempPost->content << endl;
                tempPost = tempPost->next;
            }
        }
        else if (choice == 7) {
            string username;
            cout << "Enter username to search: ";
            cin >> username;
            graph.searchUser(username);
        }
        else if (choice == 8) {
           
        }
        else if (choice == 9) {
            
        }
        else if (choice == 10) {
            graph.displayUsers();
        }
        else if (choice == 11) {
            graph.displayFollowersList();
        }
        else if (choice == 12) {
            graph.displayNewsfeed();
        }
        else if (choice == 13) {
            cout << "Exiting..." << endl;
            isRunning = false;
        }
    }
    system("pause");
    return 0;
}
