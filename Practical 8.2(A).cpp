#include<iostream>
using namespace std;
/*Function without Parameters and without Return Value*/
void displayMessage()
{
    cout<<"1. No Parameters, No Return Value:"<<endl;
    cout<<"This type of function is usually used to display having no parameter no return value"<<endl;
}
/*Function without Parameters and with Return Value*/
int getSubjectMarks()
{
    int marks;
    cout<<"2. No Parameters, with Return Value:"<<endl;
    cout<<"Enter marks of xyz subject:"<<endl;
    cin>>marks;
    return marks;
}
/*Function wit Parameters and no Return Value*/
void printresult(int studentMarks)
{
    cout<<"3. With Parameters, No Return Value:"<<endl;
    cout<<"studentMarks="<<studentMarks<<endl;
    if(studentMarks>40)
    {
        cout<<"PASS"<<endl;
    }
    else{
    cout<<"FAIL"<<endl;
    }
}
/*Function with Parameters and with Return Value*/
int gracedmarks(int &studentMarks)
{
    studentMarks=studentMarks+5;
    return studentMarks;
}
int main()
{
    displayMessage();
    int studentMarks=getSubjectMarks();
    cout<<"Marks="<<studentMarks<<endl;
    printresult(studentMarks);
    cout<<"4. With Parameters, with Return Value:"<<endl;
    cout<<"Student Marks before garce :"<<studentMarks<<endl;
    gracedmarks(studentMarks);
    cout<<"Student Marks after garce :"<<studentMarks<<endl;

}
