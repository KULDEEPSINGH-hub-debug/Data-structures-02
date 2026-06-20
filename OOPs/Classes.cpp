#include<iostream>
using namespace std;
class Student{
public:  // then we can accsess outside class
    char Name[20];  // Data members or variables
    int RollNo;
    int marks;

private:
    int mob_no;
};  // user Defined Data type blueprint
int main(){
    // class Student{
    //     char Name[20];
    //     int RollNo;
    //     int marks;
    // };
    Student Kuldeep; // object 
    Kuldeep.RollNo = 25;
    Kuldeep.marks = 100;

    cout<<Kuldeep.RollNo<<endl;
    cout<<Kuldeep.marks<<endl;

    // Kuldeep.mob_no = 637701;  // can't access because it is private
    return 0;
}