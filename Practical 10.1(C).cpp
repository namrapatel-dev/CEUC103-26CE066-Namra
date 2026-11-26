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
    char Emp_id[30];
    char stu_name[30];
    char Branch[10];
    int sem;
    float per;
    char grade[3];
    struct contact c[100];
} ;
int main()
{
    int num_stu;
    cin>>num_stu;
    struct student I[num_stu];
    for(int i=0;i<num_stu;i++)
    {
    cin>>I[i].Emp_id;
    cin.ignore();
    cin.getline(I[i].stu_name,30);
    cin>>I[i].Branch;
    cin>>I[i].sem;
    cin>>I[i].per;
    cout<< endl <<endl;
    }
    for(int i=0;i<num_stu;i++)
    {
    cout<<I[i].Emp_id<<endl;
    cout<<I[i].stu_name<<endl;
    cout<<I[i].Branch<<endl;
    cout<<I[i].sem<<endl;
    cout<<I[i].per<<endl;
    if(I[i].per>=90)
    {
        strcpy(I[i].grade,"A+");
    }
    else if(I[i].per>=80)
    {
        strcpy(I[i].grade,"A");
    }
    else if(I[i].per>=70)
    {
        strcpy(I[i].grade,"B+");
    }
   else if(I[i].per>=60)
    {
        strcpy(I[i].grade,"B");
    }
    else if(I[i].per>=50)
    {
        strcpy(I[i].grade,"C");
    }
    else if(I[i].per>=40)
    {
        strcpy(I[i].grade,"F");
    }
    cout<< I[i].grade<<endl;
    }
    cout<<endl<<endl;
    for(int i=0;i<num_stu;i++)
    {
    cin>>I[i].c[i].M_num;
    cin>>I[i].c[i].email;
    cout<<endl;
    }
    for(int i=0;i<num_stu;i++)
    {
    cout<<I[i].c[i].M_num<<endl;
    cout<<I[i].c[i].email<<endl;
    }


    return 0;
}
