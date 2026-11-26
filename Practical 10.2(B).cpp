#include<iostream>
using namespace std ;
struct Size
{

    double D_size;
    float F_size;
    int I_size;
    char C_size;
    char CC;

};
struct padding
{
    char C_size;
 int I_size;
 float F_size;
  double D_size;
   char CC;
};
int main()
{
    struct Size A;
    struct padding B;
    cout<<sizeof( Size )<<endl<<sizeof( padding);
}

