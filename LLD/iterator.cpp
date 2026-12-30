#include <iostream>
#include <vector>

using namespace std;

class Iterator {
public:
    virtual bool hasNext() = 0;
    virtual int next() = 0;
   
};

class StudentCollection {
private:
    vector<int>students;
public:
    void addStudent(int rollNo) {
        students.push_back(rollNo);
    }

    vector<int> getStudents() {
        return students;
    }
    

};

class StudentIterator {
private:
    vector<int>students;
    int index = 0;

public:
    StudentIterator(vector<int> st){
        students = st;
    }

    bool hasNext(){
        return index < students.size();

    }

    int next() {
        int value =  students[index];
        index++;
        return value;
        
    }
};

int main() {
    StudentCollection student;
    student.addStudent(101);
    student.addStudent(102);
    student.addStudent(103);

    StudentIterator it(student.getStudents());

    while(it.hasNext()) {
        cout << it.next()<< endl;
    }
}