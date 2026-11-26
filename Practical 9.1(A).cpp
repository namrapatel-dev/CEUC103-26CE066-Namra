#include<iostream>
using namespace std;
int main()
{
    int I,*intp;
    char C,*charp;
    float F,*floatp;
    double D,*doublep;
    cin>>I;
    intp=&I;
    cout<<*intp<<endl;
    cout<<intp<<endl;
    cin>>C;
    charp=&C;
    cout<<*charp<<endl;
    cout<<static_cast<void*>(charp)<<endl;
    cin>>F;
    floatp=&F;
    cout<<*floatp<<endl;
    cout<<floatp<<endl;
    cin>>D;
    doublep=&D;
    cout<<*doublep<<endl;
    cout<<doublep<<endl;
}

