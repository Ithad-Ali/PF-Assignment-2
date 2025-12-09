#include <iostream>

using namespace std;

int main()
{
    int rollNo, subj1, subj2, subj3, total;
    float average;

    cout<<"Enter Your Roll No: ";
    cin>> rollNo;

    cout<<"Enter Your Marks in PF: ";
    cin>> subj1;

    cout<<"Enter Your Marks in ICP: ";
    cin>> subj2;

    cout<<"Enter Your Marks in CAG: ";
    cin>> subj3;

    total = subj1 + subj2 + subj3;

    average = total / 3;

    cout<<"Total Marks Obtained in Three Subjects: " << total <<endl;

    cout<<"Average: " << average <<"%"<<endl;

    return 0;
}