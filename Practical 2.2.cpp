#include <iostream>
using namespace std;
int main(){
    char enrollmentno[50],studentname[50],branch[50],mobileno[50];
    int semester;
cout<<"\n************************************************";
cout<<"\n         STUDENT RECOED MANAGEMENT SYSTEM       ";
cout<<"\n************************************************";
cout<<"\nEnter Enrollment Number:";
cin>>enrollmentno;
cin.ignore();
cout<<"\nEnter Student Name:";
cin.getline(studentname,50);
cout<<"\nEnter Branch:";
cin>>branch;
x:cout<<"\nEnter Semester:";
cin>>semester;
if (semester<1||semester>8)
{
    cout<<"invalid input";goto x;
}
cout<<"\nEnter Mobile Number:";
cin>>mobileno;
cout<<"\n------------------------------------------------";
cout<<"\nStudent Information";
cout<<"\n------------------------------------------------";
cout<<"\nEnrollment Number:"<<enrollmentno;
cout<<"\nStudent Name:"<<studentname;
cout<<"\nBranch:"<<branch;
cout<<"\nSemester:"<<semester;
cout<<"\nMobile Number:"<<mobileno;
cout<<"\n------------------------------------------------";

return 0;

}
