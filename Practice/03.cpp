/*
Define a structure Student with members: rollNo, name, marks in 3 subjects. Write a
program to:
 Input details of n students
 Calculate total and average marks
 Display the result for a given rollNo OR name
*/

#include<iostream>
#include<cstring>

#define MAX 100

using namespace std;

struct Students
{
    int rollNo;
    char name[50];
    int marks[3];
    int totalMarks=0;
    float avgMarks=0;
};

int main(void)
{
    struct Students student[MAX];
    int size;
    cout<<"Enter the number of students: "<<endl;
    cin>>size;

    for (int i = 0; i < size; i++)
    {
        cout<<"Enter the roll no , name, marks for 3 subjects in order for student "<<i+1<<endl;
        cin>>student[i].rollNo;
        cin>>student[i].name;

        cin>>student[i].marks[0];
        cin>>student[i].marks[1];
        cin>>student[i].marks[2];

        student[i].totalMarks += student[i].marks[0] + student[i].marks[1] + student[i].marks[2];
        student[i].avgMarks = (float)student[i].totalMarks/3;
    }

    cout<<endl;
    
    int rollNO_target;
    char name_target[50];
    int option;
    cout<<"Select the option for searching the result: \n1. Roll No\n2. Name"<<endl;
    cin>>option;

    switch (option)
    {
    case 1:
    {
        cout<<"Enter the Roll No: "<< endl;
        cin>>rollNO_target;
        for (int i = 0; i < size; i++)
        {
            if (rollNO_target==student[i].rollNo)
            {
                cout<<"Details found\nRESULT:\nTotal marks: "<<student[i].totalMarks<<"\nAverage marks: "<<student[i].avgMarks<<endl;
                break;
            }
            
        }
        
        break;
    }

    case 2:
    {
       cout<<"Enter the name: "<< endl;
        cin>>name_target;
        for (int i = 0; i < size; i++)
        {
            if (strcmp(name_target,student[i].name)==0)
            {
                cout<<"Details found\nRESULT:\nTotal marks: "<<student[i].totalMarks<<"\nAverage marks: "<<student[i].avgMarks<<endl;
                break;
            }
            
        }
        
        break; 
    }
    default:
        cout<<"No deatils were found"<<endl;
        break;
    }

    return 0;
}
