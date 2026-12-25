#include<iostream>
using namespace std;

class Enemy {
public:
    int health;
    int damage;

    Enemy* clone(){
        return new Enemy(*this);
    }

};

int main() {
    Enemy e1;
    e1.health = 100;
    e1.damage = 20;

    Enemy* e2 = e1.clone();
    e2->health = 50;

    cout << e1.health << endl;
    cout << e2->health << endl;
}

