#include<iostream>
using namespace std;
int main()
{
    int stored =25;
    int &IR = stored ;
    IR = 25;
    cout<<"Store Value: "<<IR;
    cout<<endl;
    IR =50;
    cout<<"Modified Value: "<<stored;
}
