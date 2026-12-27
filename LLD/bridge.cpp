#include <iostream>

using namespace std;

class Device {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void mute() =  0;

    virtual ~Device() {}

};

class TV:public Device {
public:

    void turnOn() override{
        cout << "TV is turned on!" << endl;
    }

    void turnOff() override {
        cout <<"TV is turned off!" << endl;
    }

    void mute()override {
        cout <<"Tv is muted!" << endl;
    }
};

class Speaker:public Device {
public:

    void turnOn() override{
        cout << "Speaker is turned on!" << endl;
    }

    void turnOff() override {
        cout <<"Speaker is turned off!" << endl;
    }

    void mute() override {
        cout << "Speaker is muted" << endl;
    }
};

class Remote{
protected:
    Device* device;

public :
    Remote(Device*d){
        device = d;
    }

    void turnOn() {
        device->turnOn();
    }

    void turnOff() {
        device->turnOff();
    }


};

class AdvancedRemote : public Remote {
public:

    AdvancedRemote(Device*d) : Remote(d){
        
    }
    void mute() {
        device->mute();
    }
    
};

int main(){
    Device *d = new TV();
    AdvancedRemote remote(d);
    remote.mute();
}