#include<iostream>
using namespace std;
void  sumation(int n,int a,int sum)
{
    a=n%10;
    sum=sum+a;
    n=n/10;
    if(n==0)
        cout<<sum;
    if(n!=0)
    return sumation(n,a,sum);

}
 void  Rev(int n,int a)
{
    int N;
    a=n%10;
    N=N*10+a;
    n=n/10;
    cout<<N;
    if(n!=0)
    return Rev(n,a);

}
int main()
{
    int n,sum=0;
    cin>>n;
    int a;
    Rev(n,a);
    cout<<endl;
    sumation(n,a,sum);
}

