#include<iostream>
#include<unordered_map>

using namespace std;

class TreeType {
private:
    string texture;
    string color;
    string type;

public:
    TreeType(string t,string c,string ty){
        texture = t;
        color = c;
        type = ty;
    }
};

class Tree {
public:
    TreeType* treeType;
    int x,y;

    Tree(TreeType* tree ,int x,int y){
        treeType = tree;
        this->x= x;
        this->y = y;
    }

    void draw() {
        cout <<"X is" << x << endl;
        cout << "Y is" <<y << endl;
    }
};

class TreeFactory {
private:
    unordered_map<string, TreeType*> treeTypes;

public:
    TreeType* getTreeType(string name, string texture, string color) {

        if (treeTypes.find(name) != treeTypes.end()) {
            return treeTypes[name];
        }

        TreeType* type = new TreeType(texture, color, name);
        treeTypes[name] = type;

        return type;
    }
};

int main(){
    TreeFactory factory;

TreeType* mangoType = factory.getTreeType("Mango", "LeafTexture", "Green");

Tree tree1(mangoType, 10, 20);
Tree tree2(mangoType, 30, 40);
}