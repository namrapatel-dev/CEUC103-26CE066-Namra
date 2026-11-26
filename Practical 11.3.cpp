
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "********************************************\n";
    cout << "STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "********************************************\n";

    ofstream fout("StudentRecords.txt");

    if (!fout)
    {
        cout << "Error : Unable to Create StudentRecords.txt\n";
        return 0;
    }

    cout << "StudentRecords.txt Created Successfully\n";
    cout << "--------------------------------------------\n";

    int n, sem;
    float per;
    char id[20], name[50], branch[20], grade[5];

    cout << "Enter Number of Students : ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Error : Invalid Number of Students.\n";
        fout.close();
        return 0;
    }

    cout << "--------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        cout << "Enrollment Number : ";
        cin >> id;

        cin.ignore();

        cout << "Student Name : ";
        cin.getline(name, 50);

        cout << "Branch : ";
        cin >> branch;

        cout << "Semester : ";
        cin >> sem;

        cout << "Percentage : ";
        cin >> per;

        cout << "Grade : ";
        cin >> grade;

        fout << id << endl;
        fout << name << endl;
        fout << branch << endl;
        fout << sem << endl;
        fout << per << endl;
        fout << grade << endl;

        cout << "--------------------------------------------\n";
    }

    fout.close();

    cout << "Student Records Stored Successfully\n";
    cout << "--------------------------------------------\n";

    ifstream fin("StudentRecords.txt");

    if (!fin)
    {
        cout << "Error : Unable to Open StudentRecords.txt for Reading.\n";
        return 0;
    }

    cout << "\nReading StudentRecords.txt\n";

    int count = 1;

    while (fin >> id)
    {
        fin.ignore();

        fin.getline(name, 50);

        fin >> branch;
        fin >> sem;
        fin >> per;
        fin >> grade;

        cout << "Enrollment : " << id << endl;
        cout << "Name : " << name << endl;
        cout << "Branch : " << branch << endl;
        cout << "Semester : " << sem << endl;
        cout << "Percentage : " << fixed << setprecision(2) << per << endl;
        cout << "Grade : " << grade << endl;
        cout << "--------------------------------------------\n";

        count++;
    }

    fin.close();

    cout << "End of File Reached Successfully\n";
    cout << "--------------------------------------------\n";

    cout << "\nCreating BackupStudentRecords.txt\n";

    ifstream source("StudentRecords.txt");

    if (!source)
    {
        cout << "Error : Unable to Open StudentRecords.txt\n";
        return 0;
    }

    ofstream destination("BackupStudentRecords.txt");

    if (!destination)
    {
        cout << "Error : Unable to Create BackupStudentRecords.txt\n";
        source.close();
        return 0;
    }

    char ch;

    while (source.get(ch))
    {
        destination.put(ch);
    }

    source.close();
    destination.close();

    cout << "Backup Completed Successfully\n";
    cout << "--------------------------------------------\n";

    cout << "Program Executed Successfully\n";
    cout << "--------------------------------------------";

    return 0;
}


