#include <iostream>

using namespace std;

char calculateGrade(float percentage)
{
    if (percentage >= 90.0) return 'O';
    else if (percentage >= 80.0) return 'A';
    else if (percentage >= 70.0) return 'B';
    else if (percentage >= 60.0) return 'C';
    else if (percentage >= 50.0) return 'D';
    else return 'F';
}

int main() {
    int n;
    cout<<"*****************************************************\n";
    cout<<"STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"*****************************************************\n\n";

    cout<<"Enter Number of Students : ";
    cin>>n;

    char enrollment[100][20];
    char name[100][50];
    float percentage[100];
    char grade[100];

    cout<<"\nEnter Student Details (Enrollment, Name, Percentage):\n";
    for (int i = 0; i < n; i++) {
        cin >> enrollment[i] >> name[i] >> percentage[i];
        if (percentage[i] >= 90.0) grade[i] = 'O';
        else if (percentage[i] >= 80.0) grade[i] = 'A';
        else if (percentage[i] >= 70.0) grade[i] = 'B';
        else if (percentage[i] >= 60.0) grade[i] = 'C';
        else grade[i] = 'F';
    }

    cout<<"\n-----------------------------------------------------\n";
    cout<<"Current Student Records\n\n";
    for (int i = 0; i < n; i++)
    {
    cout<<enrollment[i]<<"\t"<<name[i]<<"\t"<<percentage[i]<<"\t"<<grade[i]<<"\n";
    }

    // 1. Insert New Student Record at a Specified Position
    cout<<"\n-----------------------------------------------------\n";
    cout<<"Insert New Student\n";
    int insertPos;
    cout<<"\nEnter Position : ";
    cin>>insertPos;

    char newEnroll[20], newName[50];
    float newPercentage;

    cout<<"Enter Enrollment Number : ";
    cin>>newEnroll;
    cout<<"Enter Student Name      : ";
    cin>>newName;
    cout<<"Enter Percentage        : ";
    cin>>newPercentage;

    int index = insertPos - 1;
    for (int i = n; i > index; i--) {
        int j = 0;
        while (enrollment[i - 1][j] != '\0') { enrollment[i][j] = enrollment[i - 1][j]; j++; }
        enrollment[i][j] = '\0';

        j = 0;
        while (name[i - 1][j] != '\0') { name[i][j] = name[i - 1][j]; j++; }
        name[i][j] = '\0';

        percentage[i] = percentage[i - 1];
        grade[i] = grade[i - 1];
    }

    // Insert new record and automatically compute its grade
    int j = 0;
    while (newEnroll[j] != '\0') { enrollment[index][j] = newEnroll[j]; j++; }
    enrollment[index][j] = '\0';

    j = 0;
    while (newName[j] != '\0') { name[index][j] = newName[j]; j++; }
    name[index][j] = '\0';

    percentage[index] = newPercentage;

    // Auto-calculate grade for the new student
    if (newPercentage >= 90.0) grade[index] = 'O';
    else if (newPercentage >= 80.0) grade[index] = 'A';
    else if (newPercentage >= 70.0) grade[index] = 'B';
    else if (newPercentage >= 60.0) grade[index] = 'C';
    else grade[index] = 'F';

    n++;
    cout << "\nRecord Inserted Successfully.\n";
    cout << "\n-----------------------------------------------------\n";
    cout << "Updated Student Records\n\n";
    for (int i = 0; i < n; i++) {
        cout << enrollment[i] << "\t" << name[i] << "\t" << percentage[i] << "\t" << grade[i] << "\n";
    }

    // 2. Update Student Record Using Enrollment Number
    cout << "\n-----------------------------------------------------\n";
    cout << "Update Student Record\n";
    char targetEnroll[20];
    cout << "\nEnter Enrollment Number : ";
    cin >> targetEnroll;

    int updateIdx = -1;
    for (int i = 0; i < n; i++) {
        int match = 1;
        for (int k = 0; enrollment[i][k] != '\0' || targetEnroll[k] != '\0'; k++) {
            if (enrollment[i][k] != targetEnroll[k]) {
                match = 0;
                break;
            }
        }
        if (match) {
            updateIdx = i;
            break;
        }
    }

    if (updateIdx != -1) {
        cout << "\nEnter New Percentage : ";
        cin >> percentage[updateIdx];

        // Automatically re-calculate grade when percentage is updated
        if (percentage[updateIdx] >= 90.0) grade[updateIdx] = 'O';
        else if (percentage[updateIdx] >= 80.0) grade[updateIdx] = 'A';
        else if (percentage[updateIdx] >= 70.0) grade[updateIdx] = 'B';
        else if (percentage[updateIdx] >= 60.0) grade[updateIdx] = 'C';
        else grade[updateIdx] = 'F';

        cout << "\nRecord Updated Successfully.\n";
    } else {
        cout << "\nEnrollment Number not found!\n";
    }

    // 3. Delete Student Record from a Specified Position
    cout << "\n-----------------------------------------------------\n";
    cout << "Delete Student Record\n";
    int deletePos;
    cout << "\nEnter Position : ";
    cin >> deletePos;

    int delIndex = deletePos - 1;
    for (int i = delIndex; i < n - 1; i++) {
        int j = 0;
        while (enrollment[i + 1][j] != '\0') { enrollment[i][j] = enrollment[i + 1][j]; j++; }
        enrollment[i][j] = '\0';

        j = 0;
        while (name[i + 1][j] != '\0') { name[i][j] = name[i + 1][j]; j++; }
        name[i][j] = '\0';

        percentage[i] = percentage[i + 1];
        grade[i] = grade[i + 1];
    }
    n--;
    cout << "\nRecord Deleted Successfully.\n";
    cout << "\n-----------------------------------------------------\n";
    cout << "Final Student Records\n\n";
    for (int i = 0; i < n; i++) {
    cout << enrollment[i] << "\t" << name[i] << "\t" << percentage[i] << "\t" << grade[i] << "\n";
    }

    return 0;
}
