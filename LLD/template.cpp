#include <iostream>
using namespace std;

class Beverage {
public:
    void boilWater(){
        cout << "Boil water" << endl;
    }

    void pourInCup(){
        cout << "Pour in cup"  << endl;
    }

    virtual void addIngredient() = 0; 

    void prepare(){
        boilWater();
        addIngredient();
        pourInCup();
    }
};

class Tea : public Beverage {
public:
    void addIngredient() override {
        cout << "Adding the leaves" << endl;
    }
};

class Coffee : public Beverage {
public:
    void addIngredient() override {
        cout << "Adding coffee powder" << endl;
    }
};

int main() {
    Tea tea;
    Coffee coffee;
    tea.prepare();
    coffee.prepare();
}
