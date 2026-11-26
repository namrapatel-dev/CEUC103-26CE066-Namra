#include<iostream>
using namespace std;
int marks=98;
void studentMarks()
{
    int marks=88;
    cout<<"Local marks inside function : "<<marks<<endl;
    cout<<"Global marks inside function: " <<::marks<< endl;
}
int main()
{
    studentMarks();
    cout<<"Global marks inside main :"<<marks<<endl;
}
