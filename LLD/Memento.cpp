class Memento {
private:
    int health;
    int position;

public:
    Memento(int h,int p){
        health = h;
        position = p;
    }
};

class Player {
private:
  int health;
  int position;

public :
    Player(int h,int p){
        health = h;
        position = p;
    }
    Memento save() {
        return Memento(health,position);
    };
};