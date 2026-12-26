#include<iostream>
using namespace std;

class Image {
public:
    virtual void display() = 0;
    virtual ~Image()  {}
};

class RealImage : public Image {
public:
    RealImage() {
        cout << "Image loaded" << endl;
    }

    void display() override {
        cout << "Displaying image" << endl;
    }
};

class ImageProxy : public Image{
private:
     RealImage* realImage = nullptr;

public:
    void display() override {
        if (realImage == nullptr){
            realImage = new RealImage();
        }

        realImage->display();
    }


    ~ImageProxy() {
        delete realImage;
    }
};

int main() {
    ImageProxy proxy;

    proxy.display();
    proxy.display();

    return 0;
}


