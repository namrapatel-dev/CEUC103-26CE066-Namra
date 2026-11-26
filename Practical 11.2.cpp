
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    cout << "********************************************\n";
    cout << "FILE ORGANIZATION & FILE OPERATIONS UTILITY\n";
    cout << "********************************************\n";

    ofstream fout("Document.txt");

    if (!fout)
    {
        cout << "Error : Unable to Create File.\n";
        return 0;
    }

    cout << "Document.txt Created Successfully\n";
    cout << "--------------------------------------------\n";

    cout << "Enter File Contents\n";

    string line;

    while (true)
    {
        getline(cin, line);

        if (line == "END")
            break;

        fout << line << endl;
    }

    fout.close();

    cout << "--------------------------------------------\n";
    cout << "Data Written Successfully\n";
    cout << "--------------------------------------------\n";
    ifstream fin("Document.txt");

    if (!fin)
    {
        cout << "Error : Unable to Open Document.txt\n";
        return 0;
    }

    cout << "\nReading Document.txt\n";

    while (getline(fin, line))
    {
        cout << line << endl;
    }

    cout << "--------------------------------------------\n";
    cout << "End of File Reached Successfully\n";
    cout << "--------------------------------------------\n";

    fin.close();
    cout << "\nCreating BackupDocument.txt\n";

    ifstream source("Document.txt");

    if (!source)
    {
        cout << "Error : Unable to Open Source File.\n";
        return 0;
    }

    ofstream destination("BackupDocument.txt");

    if (!destination)
    {
        cout << "Error : Unable to Create Backup File.\n";
        return 0;
    }

    while (getline(source, line))
    {
        destination << line << endl;
    }

    source.close();
    destination.close();

    cout << "Contents Copied Successfully\n";

    ifstream check("BackupDocument.txt");

    if (check)
    {
        cout << "Backup File Created Successfully\n";
    }
    else
    {
        cout << "Error : Backup File Not Created.\n";
    }

    check.close();

    cout << "--------------------------------------------\n";
    fstream file("Document.txt", ios::in);

    if (!file)
    {
        cout << "Error : Unable to Open Document.txt\n";
        return 0;
    }

    cout << "\nCurrent File Position : " << file.tellg() << endl;
    cout << "Moving File Pointer...\n";

    file.seekg(35, ios::beg);

    cout << "Displaying Contents after Repositioning\n";

    while (getline(file, line))
    {
        cout << line << endl;
        break;
    }

    cout << "--------------------------------------------\n";
    cout << "Resetting File Pointer\n";

    file.clear();
    file.seekg(0, ios::beg);

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();

    cout << "--------------------------------------------\n";
    cout << "Program Executed Successfully\n";
    cout << "--------------------------------------------";

    return 0;
}


