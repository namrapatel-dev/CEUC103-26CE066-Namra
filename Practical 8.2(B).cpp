#include<iostream>
using namespace std;
void gracedmarksV(int studentMarks)
{
    studentMarks+=5;
}
void gracedmarksR(int &studentMarks)
{
    studentMarks+=5;
}
int main()
{
    int studentMarks;
    cout<<"Enter marks of subject:";
    cin>>studentMarks;
    /*PASS BY VALUE*/
    cout<<"Using pass by value"<<endl;
    cout<<"Marks before using function:"<<studentMarks<<endl;
    gracedmarksV(studentMarks);
    cout<<"Marks after using function:"<<studentMarks<<endl;
    /*PASS BY REFRENCE*/
    cout<<"Using pass by refrence"<<endl;
    cout<<"Marks before using function:"<<studentMarks<<endl;
    gracedmarksR(studentMarks);
    cout<<"Marks after using function:"<<studentMarks<<endl;
}
