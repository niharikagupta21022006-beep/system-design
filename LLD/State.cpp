#include <iostream>
using namespace std;


class TrafficLightState {
public:
    virtual void showSignal() = 0;
};

class RedState : public TrafficLightState {
public:  
    void showSignal() override {
        cout << "Stop" << endl;
    }
};

class GreenState : public TrafficLightState {
public:  
    void showSignal() override {
        cout << "GO" << endl;
    }
};

class YellowState : public TrafficLightState {
public:  
    void showSignal() override {
        cout << "Wait" << endl;
    }
};

class TrafficLight {
private:
    TrafficLightState* state;

public: 
    void setState(TrafficLightState* s){
        state = s;
    }

    void showSignal()  {
        state ->showSignal();
    }
};

int main() {
    TrafficLight light;
    RedState red;
    light.setState(&red);
    light.showSignal();

    YellowState yellow;
    light.setState(&yellow);
    light.showSignal();
    GreenState green;
    light.setState(&green);
    light.showSignal();


}