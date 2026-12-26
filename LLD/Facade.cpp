#include<iostream>
using namespace std;

class Projector {
public:
    void on() {
        cout << "Projector ON" << endl;
    }
};

class SoundSystem {
public:
    void on(){
        cout << "Sound System ON" << endl;
    }
};

class Lights {
public:
    void off(){
        cout << "Lights OFF" << endl;
    }
};

class HomeTheatreFacade {
private:
    Projector projector;
    SoundSystem sound;
    Lights light;


public:
    void startMovie(){
        projector.on();
        sound.on();
        light.off();
    }
};

int main() {
    HomeTheatreFacade home;
    home.startMovie();
}
