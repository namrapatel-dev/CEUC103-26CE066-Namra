#include<iostream>
#include<cstring>
using namespace std;
struct student
{
    char Emp_id[30];
    char stu_name[30];
    char Branch[10];
    int sem;
    float per;
    char grade[3];
} ;
int main()
{
    struct student I;
    cin>>I.Emp_id;
    cin.ignore();
    cin.getline(I.stu_name,30);
    cin>>I.Branch;
    cin>>I.sem;
    cin>>I.per;
    cout<< endl <<endl;
    cout<<I.Emp_id<<endl;
    cout<<I.stu_name<<endl;
    cout<<I.Branch<<endl;
    cout<<I.sem<<endl;
    cout<<I.per<<endl;
    if(I.per>=90)
    {
        strcpy(I.grade,"A+");
    }
    else if(I.per>=80)
    {
        strcpy(I.grade,"A");
    }
    else if(I.per>=70)
    {
        strcpy(I.grade,"B+");
    }
   else if(I.per>=60)
    {
        strcpy(I.grade,"B");
    }
    else if(I.per>=50)
    {
        strcpy(I.grade,"C");
    }
    else if(I.per>=40)
    {
        strcpy(I.grade,"F");
    }
    cout<< I.grade;
    return 0;
}

