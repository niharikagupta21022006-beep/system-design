#include<iostream>
using namespace std;

class Command {
public: 
    virtual void execute() = 0;
};

class TV {
public:
    void turnOn(){
        cout << "Turn on the TV" << endl;
    }

    void turnOff() {
        cout << "Turn off the TV" << endl;     
    }


};

class TurnOnCommand :public Command {
private:
    TV* tv;

public:
    TurnOnCommand(TV* t){
        tv = t;
    }

    void execute() override {
        tv->turnOn();
    }
};

class TurnOffCommand :public Command {
private:
    TV* tv;

public:
    TurnOffCommand(TV* t){
        tv = t;
    }

    void execute() override {
        tv->turnOff();
    }
};

class Remote {
public:
    Command* command;

public:
    void setCommand(Command* c){
        command = c;
    }

    void pressButton(){
        command->execute();
    }
};

int main(){
    TV tele;
    TurnOnCommand on (&tele);
    TurnOffCommand off(&tele);

    Remote remote;
    remote.setCommand(&on);
    remote.pressButton();

    remote.setCommand(&off);
    remote.pressButton();
}

