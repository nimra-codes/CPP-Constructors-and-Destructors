
#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double width;
    double height;

public:
    // Constructor 1: No dimensions
    Box() {
        length = 1;
        width = 1;
        height = 1;
    }

    // Constructor 2: One dimension (Cube)
    Box(double side) {
        length = side;
        width = side;
        height = side;
    }

    // Constructor 3: Three dimensions
    Box(double l, double w, double h) {
        length = l;
        width = w;
        height = h;
    }

    // Calculate Volume
    double calculateVolume() {
        return length * width * height;
    }

    // Display Box Information
    void display() {
        cout << "\nBox Dimensions:" << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Height: " << height << endl;
        cout << "Volume: " << calculateVolume() << endl;
    }
};

int main() {

    // Object using default constructor
    Box box1;

    // Object using one-parameter constructor
    Box box2(5);

    // Object using three-parameter constructor
    Box box3(4, 3, 2);

    box1.display();
    box2.display();
    box3.display();

    return 0;
}
