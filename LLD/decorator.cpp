#include<iostream>
using namespace std;

class Coffee {
public:
    virtual int getCost() = 0;
    virtual ~Coffee() {}
};

class SimpleCoffee : public Coffee {
public:
    int getCost() override {
        return 100;
    }
};

class MilkDecorator : public Coffee {
private:
    Coffee* coffee;

public:
    MilkDecorator(Coffee* c){
        coffee = c;

    }

    int getCost() override{
        return coffee->getCost() + 20;
    }
    

};

class ChocolateDecorator :public Coffee {
private:
    Coffee* coffee;
    
public:
    ChocolateDecorator(Coffee* c){
        coffee = c;
    }

    int getCost() override {
        return coffee->getCost() + 40;
    }
   
};

int main() {
    Coffee* coffee = new SimpleCoffee();
    Coffee* milk = new MilkDecorator(coffee);
    Coffee* chocolate = new ChocolateDecorator(milk);

    cout << "Total Cost:" << chocolate->getCost() << endl;
}
