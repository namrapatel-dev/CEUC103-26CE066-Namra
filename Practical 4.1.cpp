#include <iostream>
using namespace std;
int main(){
    char enrollmentno[50],studentname[50],branch[50],mobileno[50];
    int semester;
    float maths,physics,CPF,total,average,percentage;
cout<<"\n************************************************";
cout<<"\n         STUDENT RECORD MANAGEMENT SYSTEM       ";
cout<<"\n************************************************";
cout<<"\n";
cout<<"\nSoftware Version : 1.3"<<endl;
cout<<"\nInstitute        : CHARUSAT UNIVERSITY"<<endl;
cout<<"\nAcademic Year    : 2026-2027"<<endl;
cout<<"\n";
cout<<"\n--------------------------------------------------";
cout<<"\nStudent Registration";
cout<<"\n--------------------------------------------------";
cout<<"\nEnter Enrollment Number:";
cin>>enrollmentno;
cout<<"\nEnter Student Name     :";
cin>>studentname;
cout<<"\nEnter Branch           :";
cin>>branch;
x:cout<<"\nEnter Semester       :";
cin>>semester;
if (semester<1||semester>8)
{
    cout<<"invalid input";goto x;
}
cout<<"\nEnter Mobile Number    :";
cin>>mobileno;
cout<<"\n";
cout<<"\n------------------------------------------------";
cout<<"\n               Academic Information             ";
cout<<"\n------------------------------------------------";
cout<<"\n";
cout<<"\nEnter Mathematics Marks            :";
cin>>maths;
cout<<"\nEnter Physics Marks                :";
cin>>physics;
cout<<"\nEnter Programming Foundation Marks :";
cin>>CPF;
total = maths + physics + CPF;
average = total / 3.0;
percentage = (total / 300.0) * 100;
cout<<"\n";
cout<<"\n------------------------------------------------";
cout<<"\n                Academic Summery                ";
cout<<"\n------------------------------------------------";
cout<<"\n";
cout<<"\nMathematics                     :"<<maths;
cout<<"\nPhysics                         :"<<physics;
cout<<"\nComputer Programming Foundation :"<<CPF;
cout<<"\nTotal Marks    :"<<total;
cout<<"\nAverage Marks  :"<<average;
cout<<"\nPercentage     :"<<percentage<<"%";
cout<<"\n------------------------------------------------";
cout<<"\nStudent Information";
cout<<"\n";
 cout<<"\n-----------------------------------";
 cout<<"\n          Academic Result          ";
 cout<<"\n-----------------------------------";
 cout<<"\n";
 if (percentage>=40)
 {
     cout<<"\n";
     cout<<"\n Result              : PASS ";
     cout<<"\n";
     cout<<"\n CONGRATULATIONS! YOU HAVE SUCCESSFULLY PASS ";
     cout<<"\n";
 }

 else{
        cout<<"\n";
    cout<<"\n Result               : FAIL ";
    cout<<"\n DO BETTER IN NEXT EXAM ";
 cout<<"\n";
 }
cout<<"\n------------------------------------------------";
cout<<"\nEnrollment Number :"<<enrollmentno;
cout<<"\nStudent Name      :"<<studentname;
cout<<"\nBranch            :"<<branch;
cout<<"\nSemester          :"<<semester;
cout<<"\nMobile Number     :"<<mobileno;
cout<<"\n------------------------------------------------";


return 0;

}

