#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *p=new int(30);
    cout<<"********************************************\n       MEMORY ORGANIZATION ANALYZER\n******************************************** \n";
    cout<< "--------------- Stack Memory ----------------\n";
    cout<< "Local Variable Value\n";
    cout<<a<<endl<<&a;
    cout<< "\n--------------- Dynamically Allocated Memory ------------\n";
    cout<< "Allocated Value\n";
    cout<<*p<<endl<<p<<endl;
    cout<<endl<< "----------- Multi-level Referencing ----------";
    int num=50;
    int *p1=&num;
    int **p2=&p1;
    int ***p3=&p2;
    cout << "\nOriginal Variable:\n";
    cout << num << endl;
    cout << "Single-level Address" << endl<<p1 << endl;
     cout << "Double-level Address" << endl<<p2 << endl;
      cout << "Triple-level Address" << endl<<p3 << endl;
      cout<< "Value Accessed through Three Levels"<<endl<< ***p3<<endl;
        cout<<endl<< "--------------- Memory Safety ----------------"<<endl;
    int *p5 = nullptr;

    cout << "\n1. Null Reference:\n";

    if (p5 == nullptr)
        cout << "Unsafe: Pointer contains NULL address.\n";
    int *q = new int(50);

    cout << "\n2. Invalid Reference:\n";
    cout << "Before delete: " << *q << endl;

    delete q;
    q = nullptr;

    cout << "Memory released successfully.\n";
    cout << "Pointer reset to NULL: Unsafe to dereference.\n";
    int *r;

    cout << "\n3. Uninitialized Address Variable:\n";
    cout << "Pointer is uninitialized.\n";
    cout << "Unsafe: Do not access or dereference it.\n";

}
