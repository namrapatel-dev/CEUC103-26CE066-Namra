#include<iostream>
using namespace std ;
struct Size
{

    double D_size;
    float F_size;
    int I_size;
    char C_size;
};
int main()
{
    struct Size s;
    cout<<sizeof(s.D_size)<<endl;
    cout<<sizeof(s.F_size)<<endl;
    cout<<sizeof(s.I_size)<<endl;
    cout<<sizeof(s.C_size)<<endl;
    cout<<sizeof(struct Size)<<endl;
}
