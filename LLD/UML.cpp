#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    string branch;
    int marks;

public:

    Student(string n,int r,string b,int m){
        name = n;
        rollNumber = r;
        branch = b;
        marks = m;
    }
    void registerStudent();
    int viewMarks() {
        return marks;
    }

    void setMarks(int m) {
        if (m >= 0 && m <= 100) {
            marks = m;
        }
    }

    void updateDetails();
};

class Teacher {
private:
    string name;
    string department;
    string subject;

public:
    Teacher(string n,string d,string s){
        name = n;
        department = d;
        subject = s;
    }

    void updateMarks(Student& student,int newMarks)
}

int main() {
    
}