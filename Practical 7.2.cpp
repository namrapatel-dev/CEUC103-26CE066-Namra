#include <iostream>
using namespace std;
int main()
{
    char text[50],text2[50];
    int totalCharacters = 0;
    int totalwords = 1;
    int totalAlphabets = 0;
    int totalDigits = 0;
    int totalspecialCharacter = 0;
    int space = 0;
    int i,j;
    cout<<"\nEnter text"<<endl;
    cin.getline(text,50);
    //-------->PART A<-------//
    for(i=0;text[i]!='\0';i++)
    {
        if(text[i]==' ')
        {
            continue;
        }
        totalCharacters++;
    }
    cout<<"Total Characters :"<<totalCharacters<<endl;
    for(i=0;text[i]!='\0';i++)
    {
        if(text[i]==' ')
        {
            totalwords++;
            space++;
        }
    else if ((text[i] >= 'A' && text[i]<= 'Z') || (text[i] >= 'a' && text[i]<= 'z'))
        {
            totalAlphabets++;
        }
    else if (text[i] >='0' && text[i] <= '9')
        {
            totalDigits++;
        }
    else
    {
        totalspecialCharacter++;
    }
    }
        cout<<"Total Number of Words              :"<<totalwords++<<endl;
        cout<<"Total Number of Alphabets          :"<<totalAlphabets<<endl;
        cout<<"Total Number of Digits             :"<<totalDigits<<endl;
        cout<<"Total Number of Special Characters :"<<totalspecialCharacter<<endl;
        cout<<"Total Number of Space              :"<<space<<endl;
        space--;
        //-------->PART B<-------//
        cout<<"First Word :";
        for(i=0;text[i]!=' ';i++)
        {
            cout<<text[i];
        }
        cout<<"\n";
        for(i=totalCharacters+space;text[i]!=' ';i--)
        {
        }
        cout<<"Last Word :";
        for(i++;text[i]!='\0';i++)
        {
            cout<<text[i];
        }
        cout<<"\nFirst Character :"<<text[0];
        cout<<"\nLast Character  :"<<text[totalCharacters+space];
        //-------->PART C<-------//
        cout<<"\nEnter another paragraph :";
        cin.getline(text2,50);
        for(i=0;text[i]!='\0';i++)
        {
            cout<<text[i];
        }
        cout<<" ";
        for(j=0;text2[j]!='\0';j++)
        {
            cout<<text2[j];
        }
        //-------->PART D<-------//

        char keyword[50];
        int found = 0, position = -1;

        cout << "\nEnter search keyword: ";
        cin.getline(keyword, 50);

        for(i = 0; text[i] != '\0'; i++)
        {
        for(j = 0; keyword[j] != '\0'; j++)
        {
        if(text[i+j] != keyword[j])
        {
            break;
        }
        }

        if(keyword[j] == '\0')
        {
        found = 1;
        position = i;
        break;
        }
        }

        if(found == 1)
        {
            cout << "Keyword Found" << endl;
            cout << "First Occurrence Position: "
                 << position + 1 << endl;
        }
        else
        {
            cout << "Keyword Not Found" << endl;
        }
        //-------->PART E<-------//

        char word[50];
        int length = 0, palindrome = 1;

        // Uppercase
        cout << "\nUppercase: " << endl;

        for(i = 0; text[i] != '\0'; i++)
        {
            if(text[i] >= 'a' && text[i] <= 'z')
            {
                cout << char(text[i] - 32);
            }
            else
            {
                cout << text[i];
            }
        }

        // Lowercase
        cout << "\n\nLowercase: " << endl;

        for(i = 0; text[i] != '\0'; i++)
        {
            if(text[i] >= 'A' && text[i] <= 'Z')
            {
                cout << char(text[i] + 32);
            }
            else
            {
                cout << text[i];
            }
        }

        // Reverse
        cout << "\n\nReverse: " << endl;

        for(i = 0; text[i] != '\0'; i++)
        {
            length++;
        }

        for(i = length - 1; i >= 0; i--)
        {
            cout << text[i];
        }

        // Palindrome Check
        cout << "\n\nEnter word to check palindrome: ";
        cin.getline(word, 50);

        length = 0;

        for(i = 0; word[i] != '\0'; i++)
        {
            length++;
        }

        for(i = 0; i < length / 2; i++)
        {
            if(word[i] != word[length - 1 - i])
            {
                palindrome = 0;
                break;
            }
        }

        if(palindrome == 1)
        {
            cout << "Result: Palindrome";
        }
        else
        {
            cout << "Result: Not a Palindrome";
        }
        return 0;
}


