#include <bits/stdc++.h>
using namespace std;

class RouteStrategy {
public:
    virtual void calculateRoute() = 0;
};

class CarStrategy:public RouteStrategy {
public:
    void calculateRoute() override {
        cout << "Calculating car route" << endl;
    };
};

class BikeStrategy:public RouteStrategy {
public:
    void calculateRoute() override {
        cout << "Calculating bike route" << endl;
    };
};

class WalkingStrategy:public RouteStrategy {
public:
    void calculateRoute() override {
        cout << "Calculating walking route" << endl;
    };
};

class Navigation {
private:
    RouteStrategy* strategy;

public:
    void setStrategy(RouteStrategy* s){
        strategy = s;
    }

    void navigate() {
        strategy->calculateRoute();
    }
};

int main() {
    Navigation nav;

CarStrategy car;
BikeStrategy bike;

nav.setStrategy(&car);
nav.navigate();

nav.setStrategy(&bike);
nav.navigate();

}