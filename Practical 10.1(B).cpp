#include<iostream>
#include<cstring>
using namespace std;
struct contact
{
    long int M_num;
    char email[30];
} ;
struct student
{
    int sem;
    float per;
    char grade[3];
    struct contact c;

} ;
int main()
{
    struct student I;
    cin>>I.sem;
    cin>>I.per;
    cout<< endl <<endl;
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
    else
    {
        strcpy(I.grade,"F");
    }
    cout<< I.grade;
    cout<<endl<<endl;
    cin>>I.c.M_num;
    cin>>I.c.email;
    cout<<endl;
    cout<<I.c.M_num<<endl;
    cout<<I.c.email;
    return 0;
}



