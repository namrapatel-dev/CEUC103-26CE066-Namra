#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    short int score[20],highest,lowest,n,i;
    float total=0,average;
    char id[20][8],name[20][20];
    cout<<"\n*******************************************";
    cout<<"\n        SPORTS EVENT SCORE ANALYSIS        ";
    cout<<"\n*******************************************";
    cout<<"\n";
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
    cout<<"\n"<<left<<setw(8)<<"ID"<<left<<setw(20)<<"Name"<<left<<setw(3)<<"Score";
    cout<<"\n---------------------------------------------";
    for(i=0;i<n;i++){
    cout<<"\n"<<left<<setw(8)<<id[i]<<left<<setw(20)<<name[i]<<left<<setw(3)<<score[i]<<endl;
    total=total+score[i];
    }
    average=total/n;
    highest=score[0],lowest=score[0];
    for(i=0;i<n;i++){
        if(highest<score[i])
            highest=score[i];
    }
    for(i=0;i<n;i++){
        if(lowest>score[i])
            lowest=score[i];
    }
    cout<<"\nTotal Score :"<<total;
    cout<<"\nAverage Score :"<<average;
    cout<<"\nHighest Score :"<<highest;
    cout<<"\nLowest Score  :"<<lowest;
}


