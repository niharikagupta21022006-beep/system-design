#include<iostream>
using namespace std;

class Student{
public:
    string name;
    int rollno;
    float cgpa;

    void study(){
        cout << name << "is studying";
    }
       

};

int main() {
    Student s1;
    s1.name = "A";
    s1.rollno = 52;
    s1.cgpa = 7.99;

    cout << s1.name << endl;
    cout << s1.rollno << endl;
    cout << s1.cgpa << endl;

    return 0;
}