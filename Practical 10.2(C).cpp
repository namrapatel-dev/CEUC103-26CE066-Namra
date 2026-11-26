#include<iostream>
using namespace std;
union DATA
{
    int integer;
    float floating;
    char character;
}D;
int main()
{
    D.integer=50;
    cout<<"assigning value to Integer :\n"<<D.integer<<endl<<D.character<<endl<<D.floating<<endl;
    D.floating=60.2f;
    cout<<"assigning value to Floating-point Number :\n"<<D.integer<<endl<<D.character<<endl<<D.floating<<endl;
    D.character='A';
    cout<<"assigning value to Character :\n"<<D.integer<<endl<<D.character<<endl<<D.floating<<endl;
    cout<< "After assiging a value any of the members of union the other member's value is over written and value will be garbage value";
}
