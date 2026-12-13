#include<iostream>
#include<string>
using namespace std;
class Student{
 private:
  string name;
  const int rollNo;
  float marks1;
  float marks2;
  float marks3;
  const int passingMarks;
  static int noOfStudents;
public:
  Student(string n, int r, float m1, float m2, float m3): name(n), rollNo(r), marks1(m1), marks2(m2), marks3(m3), passingMarks(40) //initializing data members by initializer list
  {
    noOfStudents++;
  }

  double calculateAverage();
  void displayStudentInfo();
  string checkResult();
  static int getTotalStudents()  //function to get total number of objects in class
  {
    return noOfStudents;
  }
  

};

int Student::noOfStudents=0;   //Defination of static data member

double Student::calculateAverage()
{
  double average;
  return average = (marks1+marks2+marks3)/3.0;
  
}

void Student::displayStudentInfo()
{
    cout<<"\n--------------Student Information--------------"<<endl;
    cout<<"\nName: "<<name<<endl;
    cout<<"Roll No.: "<<rollNo<<endl;
    cout<<"Average marks obtained: "<<calculateAverage()<<endl;
    cout<<"Status: "<<checkResult()<<endl;
}

string Student::checkResult()
{
    if(calculateAverage()>=passingMarks)
    {
        return "Pass";
    } else{
        return "Fail";
    }
}

int main()
{
    Student s1("Nimra",12, 89, 90, 99), s2("Hamza", 13, 20, 18.5, 37.8), s3("Umair", 14, 56.7, 67.8, 90);
    
    s1.displayStudentInfo();
    s3.displayStudentInfo();
    s2.displayStudentInfo();

    cout<<"\nTotal Number of Students: "<<Student::getTotalStudents()<<endl;


}
