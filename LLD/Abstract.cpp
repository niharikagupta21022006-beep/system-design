#include<iostream>
using namespace std;

class Button {
public:
   virtual void render() = 0;
};

class DarkButton : public Button {
public:
    void render() override{
        cout <<"Dark Button";
    }
};


class LightButton : public Button {
public:
void render() override{
 cout <<"Light Button"; 
}
};

class Checkbox {
public:
   virtual void render() = 0;

};

class DarkCheckbox : public Checkbox{

public:
    void render()override{
        cout <<"Dark Checkbox";
    }

};

class LightCheckbox:public Checkbox{
public:
    void render() override{
        cout <<"Light Checkbox";
    }
};

class GUIFactory {
public:
    virtual Button* createButton() = 0;
    virtual Checkbox* createCheckbox() = 0;
};

class DarkFactory : public GUIFactory{
public:
    Button* createButton() override{  
        return new DarkButton();
    }

    Checkbox* createCheckbox() override{
        return new DarkCheckbox();
    }
};

class LightFactory: public GUIFactory{
public:Button* createButton()override{
    return new LightButton();
   }

   Checkbox* createCheckbox()override{
    return new LightCheckbox();
   }
   
};

int main(){
    GUIFactory* factory = new DarkFactory();
    
    Button* btn = factory->createButton();
    Checkbox* cb = factory->createCheckbox();

    btn->render();
    cb->render();

    delete btn;
    delete cb;
    delete factory;



     factory = new LightFactory();
     btn = factory->createButton();
     cb = factory->createCheckbox();

     btn->render();
     cb->render();

     delete btn;
     delete cb;
     delete factory;
}