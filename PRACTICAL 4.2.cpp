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
    cout<< "Enter Enrollment Number : ";
    cin >> enrollmentno;
    cout<< "Student Name            : ";
    cin>>studentname;
    cout<< "Branch                  : ";
    cin>> branch;
    x:cout<< "\nSemester                : ";
    cin>> semester;
    if (semester < 1 || semester > 8)
        {
        cout << "\nError: Invalid Semester.";
        goto x;
        }

    cout<< "Mobile Number           : ";
    cin>> mobileno;
    cout<<"\n";
    cout<<"\n-------------------------------------";
    cout<<"\n          Academic Information           ";
    cout<<"\n-------------------------------------";
    cout<<"\n";
    cout<<"\nEnter Mathematics Marks          :";
    cin>>maths;
    cout<<"\nEnter Physics marks              :";
    cin>>physics;
    cout<<"\nEnter Computer Programming Marks :";
    cin>>CPF;
    total= maths+physics+CPF;
    average= total/3.0;
    percentage= (total/300.0)*100;
    cout<<"\n";
    cout<<"\n-----------------------------------";
    cout<<"\n         Academic summery          ";
    cout<<"\n-----------------------------------";
    cout<<"\n";
    cout<<"\nTotal Marks   :"<<total;
    cout<<"\nAverage Marks :"<<average;
    cout<<"\nPercentage    :"<<percentage<<"%";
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

    else
    {
    cout<<"\n";
    cout<<"\n Result               : FAIL ";
    cout<<"\n DO BETTER IN NEXT EXAM ";
    cout<<"\n";
    }
    if (percentage>=90&&percentage<=100)
    {
    cout<<"\n Grade               : O ";
    cout<<"\n Performance         : Outstanding ";
    }
    else if (percentage>=80)
    {

    cout<<"\n Grade              : A+";
    cout<<"\n Performance        : Excellent ";
    }

   else if (percentage>=70)
   {
    cout<<"\n Grade               : A ";
    cout<<"\n Performance         : Very Good";
   }
   else if (percentage>=60)
   {
    cout<<"\n Grade               : B+ ";
    cout<<"\n Performance         : Good";
   }
   else if (percentage>=50)
   {
    cout<<"\n Grade               : B ";
    cout<<"\n Performance         : Satisfacotry";
   }
   else if (percentage>=40)
   {
    cout<<"\n Grade               : C ";
    cout<<"\n Performance         : Needs Improvement";
   }
   else
    {
    cout<<"\n Grade               : F ";
    cout<<"\n Performance         : Failed";
    }
      cout<<"\n";
      cout << "\n--------------------------";
      cout << "\nStudent Information";
      cout << "\n--------------------------";
      cout << "\nEnrollment Number :" << enrollmentno;
      cout << "\nStudent Name      :" << studentname;
      cout << "\nBranch            :" << branch;
      cout << "\nSemester          :" << semester;
      cout << "\nMobile Number     :" << mobileno;
      cout << "\n--------------------------";

    return 0;
}
