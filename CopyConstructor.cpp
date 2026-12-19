#include<iostream>
#include<string>
using namespace std;

class Student{
 private:
  const string id;
  string name;
  int semester;
  float gpa;
  static int totalStudents;
 public:
 //Parameterized Constructor
  Student(string iD, string n, int s, float g): id(iD), name(n), semester(s), gpa(g)
   {
     totalStudents++;
   }

   // Copy Constructor
   Student(const Student& obj): id(obj.id), name(obj.name), semester(obj.semester), gpa(obj.gpa)
   {
    totalStudents++;
    cout<<"\nCopy Constructor called for "<<obj.id<<endl;
   }

   // Member function to display information
   void displayStudentInfo()
   {
    cout<<"\nStudent ID: "<<id<<endl;
    cout<<"Student Name: "<<name<<endl;
    cout<<"Current Semester: "<<semester<<endl;
    cout<<"GPA: "<<gpa<<endl;
   }

   static void getTotalStudents()
   {
    cout<<"\nTotal No. of Students= "<<totalStudents<<endl;
   }
};

int Student::totalStudents = 0;

int main()
{
  Student s1("BC12345", "Nimra", 2, 3.8), s2("BC54321", "Ghazala", 3, 3.2);  //initializing objects by parameterized constructor
  s1.displayStudentInfo();
 
  Student s3 = s2;       //initializing object by copy constructor
  s3.displayStudentInfo();
  
  s2.displayStudentInfo();
  Student::getTotalStudents();
 
  return 0;

}
