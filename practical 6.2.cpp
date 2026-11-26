#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    short int score[20],highest,lowest,n,i,j,k,p,ismatch,found=0,choice;
    float total=0,average;
    char id[20][5],name[20][20],ID[5],tempid[5],tempname[20];
    short int tempscore;
    cout<<"\n*******************************************";
    cout<<"\n        SPORTS EVENT SCORE ANALYSIS        ";
    cout<<"\n*******************************************";
    cout<<"\n";
    m:cout<<"\n<----------------Main Menu------------------>"<<endl;
    cout<<"1.Register Praticipants"<<endl;
    cout<<"2.Search Participant"<<endl;
    cout<<"3.Ranking List"<<endl;
    cout<<"4.Exit"<<endl;
    cin>>choice;
    switch(choice)
    {
case 1:
    total=0;
    cout<<"\nEnter Number of Participants             :";
    cin>>n;
    for(i=0;i<n;i++){
    cout<<"Enter Participant ID                       :";
    cin>>id[i];
    cout<<"Enter Participant Name                     :";
    cin>>name[i];
    cout<<"Enter Score                                :";
    cin>>score[i];
    }
    cout<<"\n---------------------------------------------";
    cout<<"\n           PARTICIPANT PERFORMANCE           ";
    cout<<"\n---------------------------------------------";
    cout<<"\n";
    cout<<"\n"<<left<<setw(5)<<"ID"<<left<<setw(20)<<"Name"<<left<<setw(3)<<"Score";
    cout<<"\n---------------------------------------------";
    for(i=0;i<n;i++)
    {
    cout<<"\n"<<left<<setw(5)<<id[i]<<left<<setw(20)<<name[i]<<left<<setw(3)<<score[i]<<endl;
    total=total+score[i];
    }
    average=total/n;
    highest=score[0];
    lowest=score[0];
    for(i=0;i<n;i++)
        {
        if(highest<score[i])
            highest=score[i];
        }
    for(i=0;i<n;i++)
        {
        if(lowest>score[i])
            lowest=score[i];
        }
    cout<<"\nTotal Score   :"<<total;
    cout<<"\nAverage Score :"<<average;
    cout<<"\nHighest Score :"<<highest;
    cout<<"\nLowest Score  :"<<lowest;
    goto m;
    //6.2//
case 2:
    cout<<"-----SEARCH PARTICIPANT----"<<endl;
    cout<<"Enter Participant ID:";
    cin>>ID;
    found=0;
    for(i=0;i<n;i++)
        {
        ismatch=1;
        j=0;
        while(id[i][j]!='\0'||ID[j]!='\0')
        {
            if(id[i][j]!=ID[j])
            {
                ismatch=0;
                break;
            }
            j++;
        }
        if(ismatch==1)
        {
            found=1;
            cout<<"\n-------------------------------------";
            cout<<"\n          PARTICIPANT FOUND          ";
            cout<<"\n-------------------------------------";
            cout<<"\nID    : "<<id[i];
            cout<<"\nName  : "<<name[i];
            cout<<"\nScore : "<<score[i];
            break;
        }
        }
    if(found==0)
    {
        cout<<"\n-------------------------------------";
        cout<<"\nNo participant found with ID: "<<ID;
        cout<<"\n-------------------------------------";
    }
    goto m;
case 3:
    cout<<"-------------------------------------"<<endl;
    cout<<"            RANKING LIST             "<<endl;
    cout<<"-------------------------------------"<<endl;
    cout<<left<<setw(5)<<"Rank"<<left<<setw(5)<<"ID"<<left<<setw(20)<<"Name"<<left<<setw(5)<<"Score"<<endl;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
        if(score[j+1] > score[j])
        {
                tempscore = score[j];
                score[j] = score[j+1];
                score[j+1] = tempscore;
        for(k=0;k<5;k++)
                {
                    tempid[k] = id[j][k];
                    id[j][k] = id[j+1][k];
                    id[j+1][k] = tempid[k];
                }
        for(k=0;k<20;k++)
                {
                    tempname[k] = name[j][k];
                    name[j][k] = name[j+1][k];
                    name[j+1][k] = tempname[k];
                }
        }
        }
    }
        for(i=0;i<n;i++)
    {
        cout<<left<<setw(5)<<i+1<<left<<setw(5)<<id[i]<<left<<setw(20)<<name[i]<<left<<setw(5)<<score[i]<<endl;
    }
        cout<<"\n-------------------------------------------"<<endl;
        for(i=0;i<3;i++)
    {
        cout<<left<<setw(5)<<i+1<<left<<setw(5)<<id[i]<<left<<setw(20)<<name[i]<<left<<setw(5)<<score[i]<<endl;
    }
case 4:
    return 0;
default:
    cout<<"Invalid Choice";
    goto m;
    }
     return 0;
    }


