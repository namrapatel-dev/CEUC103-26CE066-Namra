#include<iostream>
using namespace std;
void Rev(int store,int a)
{
    a=store%10;
    cout<<a;
    store=store/10;
    if(store!=0)
    return Rev(store,a);
}
void Binary(int n,int a,int &store)
{
    a=n%2;
    a=a%2;
    store=store*10+a;
    n=n/2;
    if(n!=0)
    return Binary(n,a,store);
}
int main()
{
    int a,n;
    int store;
    cin>>n;
    Binary(n,a,store);
    a=0;
    Rev(store,a);
}

