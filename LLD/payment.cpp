#include<iostream>
using namespace std;


//payment interface 
class OldPaymentService {
public:
    void makePayment() {
        cout << "Payment successful";
    }
};

class PaymentProcessor{
public:
    virtual void pay() = 0;
};

class PaymentAdapter:public PaymentProcessor{
private:
    OldPaymentService service;

public:
   void pay() override{
    service.makePayment();
   }


};

int main(){
    PaymentProcessor* p = new PaymentAdapter();
    p->pay();
}