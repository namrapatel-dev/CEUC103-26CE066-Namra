
#include <iostream>
#include <fstream>
#include <climits>
using namespace std;


int globalValue = 100;

int main()
{
    cout << "********************************************\n";
    cout << "PROGRAM EXECUTION & ERROR HANDLING\n";
    cout << "ANALYZER\n";
    cout << "********************************************\n";
    cout << "\nCompile-time and Run-time Memory\n";

    int localValue = 200;

    int *ptr = new int;
    *ptr = 300;

    cout << "Global Variable Value : " << globalValue << endl;
    cout << "Local Variable Value : " << localValue << endl;
    cout << "Dynamic Memory Value : " << *ptr << endl;

    cout << "--------------------------------------------\n";
   short int a = 32767;
    short int b = 1;

    int result = a + b;

    if (result > 32767)
    {
    cout << "Arithmetic Overflow Observed\n";
    }
    cout << "--------------------------------------------\n";
    cout << "\nPointer Aliasing\n";

    int value = 50;

    int *p1 = &value;
    int *p2 = &value;

    cout << "Original Value : " << *p1 << endl;

    *p1 = 75;

    cout << "Updated Value : " << *p2 << endl;
    cout << "Both Address Variables Refer to the Same Memory Location\n";

    cout << "--------------------------------------------\n";
    cout << "\nMemory Leak Demonstration\n";

    int *memory = new int(500);

    cout << "Dynamic Memory Allocated\n";

    delete memory;
    memory = nullptr;

    cout << "Memory Released Successfully\n";
    delete ptr;
    ptr = nullptr;

    cout << "--------------------------------------------\n";
    cout << "\nArithmetic Operation\n";

    double dividend, divisor;

    cout << "Enter Dividend : ";

    if (!(cin >> dividend))
    {
        cout << "Error : Invalid Numerical Input.\n";
        return 0;
    }

    cout << "Enter Divisor : ";

    if (!(cin >> divisor))
    {
        cout << "Error : Invalid Numerical Input.\n";
        return 0;
    }

    if (divisor == 0)
    {
        cout << "Error : Division by Zero is not Allowed.\n";
    }
    else
    {
        cout << "Division Result : " << dividend / divisor << endl;
    }

    cout << "--------------------------------------------\n";
    cout << "\nFile Operation\n";

    ifstream file("notfound.txt");

    if (!file)
    {
        cout << "Unable to Open File.\n";
    }
    else
    {
        cout << "File Opened Successfully.\n";
        file.close();
    }

    cout << "--------------------------------------------\n";
    cout << "Program Executed Successfully\n";
    cout << "--------------------------------------------\n";

    return 0;
}


