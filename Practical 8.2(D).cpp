#include<iostream>
#include<string>
using namespace std;
//1.studentdetails
void displayStudent(string name,int rollNo)
{
    cout<<"Name:"<<name<<" Roll No: "<<rollNo<<endl;
    cout<<endl;
}

//2.studentdetails+academicinfo
void displayStudent(string name,int rollNo,double percentage)
{
    cout<<"Name: "<<name<<" Roll No: "<<rollNo<<endl;
    cout<<"Percentage: "<< percentage<<"%"<< endl;
    cout<<endl;
}

//3.Studentdetails+academicinfo+contactinfo
void displayStudent(string name,int rollNo,double percentage,string email)
{
    cout<<"Name: "<<name<<" Roll No: "<<rollNo<<endl;
    cout<<"Percentage: "<<percentage<<"%"<<endl;
    cout<<"Email: "<<email<<endl;
}
int main()
{
    displayStudent("Aarav",101);
    displayStudent("Aarav",101,88.5);
    displayStudent("Aarav",101,88.5,"aarav@example.com");
}
