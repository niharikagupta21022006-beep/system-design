#include<iostream>
using namespace std;

class Payment {
public:
    virtual void pay() = 0;
};

class UPI : public Payment {
public:
    void pay() override {
        cout << "UPI Payment";
    }
};

class CreditCard : public Payment {public:
        void pay() override {
            cout << "Credit Card Payment";
        }
  
};
class PaymentFactory {
public:
    static Payment* createPayment(string type){
        if(type == "UPI"){
            return new UPI();
        }

        else if(type == "CreditCard"){
            return new CreditCard();
        }

        return nullptr;
    }
   

};

int main(){
Payment* p = PaymentFactory::createPayment("UPI");
p->pay();

delete p;
}

