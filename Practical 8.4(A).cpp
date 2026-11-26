#include<iostream>
using namespace std;
void Num(int N,int i)
{
  cout<<i<<" ";

  if(N!=1)
    return Num(N-1,i+1);
}
void Num(int N)
{
    cout<< N<<" ";
    if(N!=1&&N!=0)
       return Num(N-1);

}
int main()
{
    int n ,i=1;
    cin>>n;
    Num(n,i);
    cout<<endl;;
    Num(n);

}

