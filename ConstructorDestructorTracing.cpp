
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;

public:
    // Parameterized Constructor
    Student(string n, int r) : name(n), rollNo(r) {
        cout << "Constructor called for " << name << endl;
    }

    // Display Function
    void displayInfo() {
        cout << "\nStudent Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {

    cout << "\n--- Main Function Started ---\n";

    // Creating first and second objects
    Student s1("Nimra", 12);
    Student s2("Zunair", 13);

    s1.displayInfo();
    s2.displayInfo();

    cout << "\n--- Entering Inner Block ---\n";

    {
        Student s3("Umair", 14);
        s3.displayInfo();
     
        cout << "\n--- Leaving Inner Block ---\n";
    } 
    

    cout << "\n--- Back in Main Function ---\n";

    cout << "\n--- Main Function Ending ---\n";

    return 0;
}
