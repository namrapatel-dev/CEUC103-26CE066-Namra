#include<iostream>
using namespace std;
/*PART A-FACTORIAL*/
int factorialIterative(int n)
{
    int i,fact=1;
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int factorialRecursive(int n)
{
    if(n==0 || n==1)
    {
        return 1;
    }
    else
    {
     return n*factorialRecursive(n-1);
    }
}
int factorialRecursive(int n);
/* PART B - FIBONACCI SERIES */

// Iterative approach
void fibonacciIterative(int n)
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= n; i++)
    {
        cout << a << " ";

        c = a + b;
        a = b;
        b = c;
    }
}

// Recursive approach
int fibonacciRecursive(int n)
{
    if(n == 0)
    {
        return 0;
    }
    else if(n == 1)
    {
        return 1;
    }
    else
    {
        return fibonacciRecursive(n-1) +
               fibonacciRecursive(n-2);
    }
}

void fibonacciRecursiveSeries(int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        cout << fibonacciRecursive(i) << " ";
    }
}
int main()
{
    int n;
    cout<<"Enter a number to do factorial :";
    cin>>n;
    if (n<0)
    {
        cout<<"Factorial is not defined for negative numbers"<<endl;
    }
    else
    {
        cout<<"Iterative Factorial :"<<factorialIterative(n)<<endl;
        cout<<"Recursive Factorial :"<<factorialRecursive(n)<<endl;
    }
    // PART B - FIBONACCI SERIES

cout << "\nEnter number of Fibonacci terms: ";
cin >> n;

if(n <= 0)
{
    cout << "Please enter a positive number." << endl;
}
else
{
    cout << "Iterative Fibonacci Series: ";
    fibonacciIterative(n);

    cout << "\nRecursive Fibonacci Series: ";
    fibonacciRecursiveSeries(n);
}
    return 0;
}


