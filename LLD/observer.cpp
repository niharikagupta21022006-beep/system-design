#include <iostream>
#include<algorithm>
#include<vector>

using namespace std;

class Observer {
public:  
    virtual void update() = 0;
};

class Subscriber:public Observer {
public:
    void update() override {
        cout << "New video uploaded" << endl;
    }
};

class YouTubeChannel {
private:
    vector<Observer*>subscribers;

public:
    void subscribe(Observer* obs){
        subscribers.push_back(obs);
    }

    void unsubscribe(Observer* obs){
        subscribers.erase(remove(subscribers.begin(),subscribers.end(),obs),subscribers.end());
        
    }

    void notify() {
        for(Observer* obs : subscribers){
            obs->update();
        }
    }
};

int main() {
    YouTubeChannel channel;
    Subscriber s1,s2;
    channel.subscribe(&s1);
    channel.subscribe(&s2);
    channel.unsubscribe(&s1);
    channel.notify();


}