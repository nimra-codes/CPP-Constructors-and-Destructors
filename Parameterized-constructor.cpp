
#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    string model;
    int year;

public:
    // Parameterized Constructor
    Car(string b, string mod, int y) {
        brand = b;
        model = mod;
        year = y;
    }

    // Display Car Information
    void display() {
        cout << "\nBrand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }
};

int main() {
    // Creating objects with different values
    Car car1("Toyota", "Corolla", 2022);
    Car car2("Honda", "Civic", 2024);

    cout << "\n---------------Cars Information---------------" << endl;
    car1.display();
    car2.display();

    return 0;
}
