#include<iostream>
#include<cstring>

using namespace std;
int main()
{
    char EN[8],SN[20],B[3],KeyW[20],RSN[20];
    short int a=0,i;
        cout<< "Enter Enrollement Number :";
    cin>>EN;

    cout<< "\nEnter Student Name :";
    cin.ignore();
    cin.getline(SN,20);
    cout<< "\nEnter Your Branch :";
    cin>> B;
    cout<< "\n Student Refernce :";
   /* for(i=0;SN[i]!='\0';i++)
    {
        RSN[i]=SN[i];
    }*/

    strcpy(RSN,SN);
     strcat(RSN,"-");
    strcat(RSN,EN);
    cout<<RSN;
    cout<< "\n\nFirst Name :\n";
    for(i=0;i<20;i++)
    {
        if(SN[i]=='_')
        {
            break;
        }
        else
        {
            a++;
            cout<<SN[i];
        }
    }
    cout<< "\n\nLast Name :\n\n";
    {
        for(i=a+1;i<20;i++)
        {
            cout<<SN[i];
        }
    }
    K:cout<< "\n\n\nEnter Keyword :";
    cin>>KeyW;
    if(strstr(SN,KeyW))
    {
        cout<< "Keyword Found";
        cout<< "\n\n Student Report :\n\n";
            cout<< "\n\nEnrollement Number :"<<EN;
            cout<< "\nStudent Name :"<<SN;
            cout<< "\nBranch :"<<B;
    }
    else
    {
        cout<< "Keyword Not Found";
        goto K;
    }
}

