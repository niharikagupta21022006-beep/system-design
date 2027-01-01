#include <iostream>
#include<vector>
#include<string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    string branch;
    int marks;
    

public:
int getrollNumber(){
        return rollNumber;
    }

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
    int id;
    

public:
    int getid(){
        return id;
    }
    
    Teacher(string n,string d,string s,int i){
        name = n;
        department = d;
        subject = s;
        id = i;
    }

    void updateMarks(Student& student,int newMarks){
        student.setMarks(newMarks);

    };
    void viewStudentRecords(Student&  student){
        cout << "Marks:" << student.viewMarks();
    };
};

class Admin {
private:
    string name;
    string email;
    string adminId;
    vector<Student>students;
    vector<Teacher>teachers;

public:
    Admin(string n,string e,string a){
        name = n;
        email = e;
        adminId = a;
    }

    void addStudentRecord(Student& student){
        students.push_back(student);
    }
    void deleteStudentRecord(int rollNumber){
        for(int i = 0;i <students.size();i++){
            if(students[i].getrollNumber() == rollNumber){
                students.erase(students.begin()+i);
                cout << "Student deleted successfully";
                return;
            }
        }
        cout << "Student not found";
    }
    void addTeacherRecord(Teacher& teacher){
        teachers.push_back(teacher);
    };
    void deleteTeacherRecord(int id){
        for(int i = 0;i <teachers.size();i++){
            if(teachers[i].getid() == id){
                teachers.erase(teachers.begin()+i);
                cout << "Teacher deleted successfully";
                return;
            }
        }
        cout << "Teacher not found";
    };
};
int main() {
    Student std("Aman", 101, "ICE", 85);

    Teacher tcr("Rahul", "ICE", "Maths", 1);

    Admin admin("Principal", "principal@gmail.com", "A1");

    admin.addStudentRecord(std);
    admin.addTeacherRecord(tcr);
    tcr.updateMarks(std,90);
    tcr.viewStudentRecords(std);
    std.viewMarks();
    admin.deleteStudentRecord(101);
    admin.deleteTeacherRecord(1);


    return 0;
}