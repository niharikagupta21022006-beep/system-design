#include <iostream>
using namespace std;
class User;

class ChatRoom {
private:
    vector<User*> users;
public:

    void addUser(User* user){
        users.push_back(user);
    }
    virtual void sendMessage(string message,User* sender) = 0;

    for(User*user : users){
        if(user != sender){
            user->receiveMessage(message);
        }
    }
};



class User{
private:
    string name;
    ChatRoom * chatRoom;

public:
     User(string n,ChatRoom*room){
        name = n;
        chatRoom = room;
     }

     void sendMessage(string message) {
        chatRoom->sendMessage(message,this);
     }

     void receiveMessage(string message) {
        cout << name <<  "received:" << message << endl;
     }  
};

class GroupChat : public ChatRoom {
public:
    void sendMessage(string message, User* sender) override {
        for (User* user : users) {
            if (user != sender) {
                user->receiveMessage(message);
            }
        }
    }
};
