#include <iostream>
using namespace std;
int main(){
    char enrollmentno[20],studentname[20],branch[20],mobileno[10],anotherstudent;
    int semester,choice,isregisterd=0,marksentered=0,numsubject,i;
    float total,average,percentage,subjectmarks;
cout<< "************************************************" <<endl;
cout<< "          STUDENT RECORD MANAGEMENT             " <<endl;
cout<< "************************************************" <<endl;
cout<<"\n";
m:cout<<"\n";
cout<<"\n--------------MAIN MENU--------------";
cout<<"\n";
cout<<"\n1. Register New Student";
cout<<"\n2. Display Student Record";
cout<<"\n3. Enter Student Marks";
cout<<"\n4. Display Academic Result";
cout<<"\n5. Exit";
cout<<"\n";
cout<<"\nEnter Your Choice : ";
cin>>choice;
switch (choice) {

case 1:
    anotherstudent = 'y';
    while (anotherstudent == 'Y'|| anotherstudent == 'y'){
cout<<"\n---------------------------";
cout<<"\nStudent Registration";
cout<<"\n---------------------------";
cout<< "\nEnter Enrollment Number : ";
cin >> enrollmentno;
cout<< "Student Name            : ";
cin>> studentname;
cout<< "Branch                  : ";
cin>> branch;
x:cout<<"Semester                : ";
cin>> semester;
if (semester < 1 || semester > 8){
    cout << "Error: Invalid Semester.\n";
    goto x;
}

cout<< "Mobile Number           : ";
cin>> mobileno;
cout<<"\nStudent Registered Successfully";
isregisterd=1;
cout<<"\nRegister Another Student? (Y/N) :";
cin>>anotherstudent;
    }
goto m;
break;
case 3:
    if(isregisterd==0)
    {
        cout<<"\nPlease register student first";
        goto m;
    }
cout<<"\n";
cout<<"\n-------------------------------------";
cout<<"\n          ENTER STUDENT MARKS          ";
cout<<"\n-------------------------------------";
cout<<"\n";
cout<<"\nEnter Number of subject :";
cin>>numsubject;
total=0;
for(i=1;i<=numsubject;i++)
{
    cout<<"Enter marks of subject "<<i<<":";
    cin>>subjectmarks;
    total=total+subjectmarks;
}
cout<<"\nMarks Enter Successfully";
marksentered=1;
goto m;
break;
case 4:
    if(marksentered==0)
    {
        cout<<"No marks entered yet.Please choose option 3 first.";
        goto m;
    }
    else{
average= total/numsubject;
percentage= (total/(numsubject*100))*100;
cout<<"\n";
cout<<"\n-----------------------------------";
 cout<<"\n          Academic Result          ";
 cout<<"\n-----------------------------------";
 cout<<"\n";
 cout<<"\nTotal Marks   :"<<total;
 cout<<"\nAverage Marks :"<<average;
 cout<<"\nPercentage    :"<<percentage<<"%";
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
      goto m;
    }
      break;
      case 2:
          if(isregisterd==0)
          {
              cout<<"\nNo student registered yet.Please choose option 1 first.";
              goto m;
          }
          else{
      cout << "\n--------------------------";
      cout << "\nStudent Information";
      cout << "\n--------------------------";
      cout << "\nEnrollment Number :" << enrollmentno;
      cout << "\nStudent Name      :" << studentname;
      cout << "\nBranch            :" << branch;
      cout << "\nSemester          :" << semester;
      cout << "\nMobile Number     :" << mobileno;
      cout << "\n--------------------------";
      goto m;
          }
      break;
      case 5:
        cout<< "\nThank You";
        return 0;
      default:
        cout<<"\n Invalid Choice. Please try again.";
        goto m;
}
return 0;

}

