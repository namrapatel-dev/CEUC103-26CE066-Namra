#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
void displayHeader()
{
    cout<<"********************************************"<<endl;
    cout<<"      STUDENT RECORD MANAGEMENT SYSTEM      "<<endl;
    cout<<"********************************************"<<endl;
    cout<<"----------- Student Registration -----------"<<endl;
}
void acceptStudentDetails(char enrollmentNo[],char studentName[],char branch[],int &semester,int marks[])
{
    int i;
    cout<<"Enter Enrollment Number :";
    cin>>enrollmentNo;
    cin.ignore();
    cout<<"Enter Student Name      :";
    cin.getline(studentName,30);
    cout<<"Enter Branch            :";
    cin>>branch;
    cout<<"Enter Semester          :";
    cin>>semester;
    cout<<"Enter Marks"<<endl;
    for(i=0;i<5;i++)
    {
        cout<<"Subject "<<(i+1)<<endl;
        cin>>marks[i];
    }
}
void calculateAcademicResult(int marks[], int &totalMarks,float &percentage, char grade[], char result[])
{
    int i;
    totalMarks=0;
    for(i=0;i<5;i++)
    {
        totalMarks+=marks[i];
    }
    percentage=(totalMarks/500.00)*100;
    if (percentage >= 90)
    {
    strcpy(grade, "O");
    }
    else if (percentage >= 80)
    {
    strcpy(grade, "A+");
    }
     else if (percentage >= 70.0)
    {
    strcpy(grade, "A");
    }
    else if (percentage >= 60.0)
    {
    strcpy(grade, "B+");
    }
    else if (percentage >= 50.0)
    {
    strcpy(grade, "B");
    }
    else if (percentage >= 40.0)
    {
    strcpy(grade, "C");
    }
    else
    {
    strcpy(grade, "F");
    }
    if (percentage >= 40.0)
    {
    strcpy(result, "PASS");
    }
    else
    {
    strcpy(result, "FAIL");
    }
}
void displayStudentReport(char enrollmentNo[],char studentName[],char branch[],int semester,int totalMarks,
                          float percentage,char grade[],char result[])
{
    cout<<"--------------------------------------------"<<endl;
    cout<<"               Academic Report              "<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"Enrollment Number : "<<enrollmentNo<<endl;
    cout<<"Student Name      : "<<studentName<<endl;
    cout<<"Branch            : "<<branch<<endl;
    cout<<"Semester          : "<<semester<<endl;
    cout<<"Total Marks       : "<<totalMarks<<endl;
    cout<<"Percentage        : "<<percentage<<endl;
    cout<<"Grade             : "<<grade<<endl;
    cout<<"Result            : "<<result<<endl;

    cout << "-----------------------------------------------------------\n";
    cout << "Program Executed Successfully Using User-defined Functions.\n";
    cout << "-----------------------------------------------------------\n";
}
int main()
{
    char enrollmentNo[20],studentName[30],branch[15],grade[5],result[10];
    int semester,marks[5],totalMarks=0;
    float percentage;
    displayHeader();
    acceptStudentDetails(enrollmentNo, studentName, branch, semester, marks);
    calculateAcademicResult(marks,totalMarks,percentage,grade,result);
    displayStudentReport(enrollmentNo, studentName, branch, semester,
                         totalMarks, percentage, grade, result);
    return 0;

}
