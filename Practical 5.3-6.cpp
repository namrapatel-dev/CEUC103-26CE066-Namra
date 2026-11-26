#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    cout<< "Enter your number : ";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
        {
            cout<<" ";
        }
        for(j=1;j<=i;j++)
        {
            cout<<char(j+64);
        }
        for(j=i-1;j>=1;j--)
        {
            cout<<char(64+j);
        }
        cout<<endl;
    }
    return 0;
}


