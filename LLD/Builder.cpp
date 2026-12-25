#include<iostream>
using namespace std;

class Computer{
private:
    string processor;
    int RAM;
    int storage;


public:
    Computer(string p,int r,int s){
        processor = p;
        RAM = r;
        storage = s;
    }

public:
   void showConfig(){
    cout << "Processor:"<<processor<<endl;
    cout <<"RAM:" <<RAM<<endl;
    cout <<"Storage:"<<storage<<endl;

   }
};

class ComputerBuilder{
private:
    string processor;
    int RAM;
    int storage; 
    
    
public:
  void setProcessor(string p){
    processor = p;
  }

  void setRAM(int r){
    RAM = r;
  }

  void setStorage(int s){
    storage = s;
  }

  Computer build() {
    return Computer(processor,RAM,storage);
  }


};

int main(){
    ComputerBuilder builder;
    builder.setProcessor("i7");
    builder.setRAM(16);
    builder.setStorage(512);

    Computer myPC = builder.build();
    myPC.showConfig();
}


