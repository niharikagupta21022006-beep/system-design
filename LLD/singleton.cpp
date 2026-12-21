#include<iostream>
using namespace std;

class Logger {
private:
   Logger(){
    cout << "Logger created" << endl;
   }
public:
   static Logger& getInstance(){
      static Logger instance;      
      return instance;
   }
};

int main(){
    Logger& L1 = Logger::getInstance();
    Logger& L2 = Logger::getInstance();
    return 0;
}

