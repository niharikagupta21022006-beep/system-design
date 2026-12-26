#include<iostream>
#include<vector>
using namespace std;

class FileSystem {
public :
    virtual void show() = 0;
    virtual ~FileSystem() {}
};

class File : public FileSystem {
private:
    string name;
public:

    File(string n){
        name = n;
    }
    void show() override {
        cout << name << endl;
     }
};

class Folder : public FileSystem {
private:
    string name;
    vector<FileSystem*> children;

public:
    Folder(string n) {
        name = n;
    }

    void add(FileSystem* item) {
        children.push_back(item);
    }

    void show() override {
        cout << name << endl;

        for(FileSystem* child : children){
            child->show();
        }
    }
};

int main() {
    Folder documents("Documents");
    Folder projects("Projects");

    File resume("resume.pdf");
    documents.add(&resume);
    documents.add(&projects);

    File app("app.pdf");
    projects.add(&app);
    
    documents.show();
    
}