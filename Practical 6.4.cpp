#include <iostream>
using namespace std;

int main()
{
    // PART A: MATRIX MULTIPLICATION

    int a[3][3], b[3][3], c[3][3];

    cout << "********************************************\n";
    cout << "          MATRIX MULTIPLICATION\n";
    cout << "********************************************\n";

    cout << "Enter First Matrix:\n";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> a[i][j];
        }
    }

    cout << "Enter Second Matrix:\n";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> b[i][j];
        }
    }

    // Matrix multiplication
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            c[i][j] = 0;

            for (int k = 0; k < 3; k++)
            {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    cout << "\nFirst Matrix\n";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nSecond Matrix\n";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << b[i][j] << " ";
        }
        cout << endl;
    }

    cout << "------------------------------------------\n";
    cout << "Resultant Matrix\n";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    // PART B: MERGE SORTED ARRAYS

    int x[100], y[100], z[200];
    int n1, n2;
    int i, j, k;

    cout << "\n********************************************\n";
    cout << "          MERGE SORTED ARRAYS\n";
    cout << "********************************************\n";

    cout << "Enter size of First Array: ";
    cin >> n1;

    cout << "Enter elements of First Array in sorted order:\n";

    for (i = 0; i < n1; i++)
    {
        cin >> x[i];
    }

    cout << "Enter size of Second Array: ";
    cin >> n2;

    cout << "Enter elements of Second Array in sorted order:\n";

    for (i = 0; i < n2; i++)
    {
        cin >> y[i];
    }

    // Merge both arrays
    i = 0;
    j = 0;
    k = 0;

    while (i < n1 && j < n2)
    {
        if (x[i] < y[j])
        {
            z[k] = x[i];
            i++;
        }
        else
        {
            z[k] = y[j];
            j++;
        }

        k++;
    }
    while (i < n1)
    {
        z[k] = x[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        z[k] = y[j];
        j++;
        k++;
    }

    cout << "\nFirst Array\n";

    for (i = 0; i < n1; i++)
    {
        cout << x[i] << " ";
    }

    cout << "\n\nSecond Array\n";

    for (i = 0; i < n2; i++)
    {
        cout << y[i] << " ";
    }

    cout << "\n------------------------------------------\n";
    cout << "Merged Sorted Array\n";

    for (i = 0; i < n1 + n2; i++)
    {
        cout << z[i] << " ";
    }

    cout << endl;

    return 0;
}


