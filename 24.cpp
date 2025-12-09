#include <iostream>

using namespace std;

int main()
{
    int subj1, subj2, subj3, subj4, subj5, total;
    float average;

    cout<<"Enter your marks in PF: ";
    cin>> subj1;

    cout<<"Enter your marks in ICP: ";
    cin>> subj2;

    cout<<"Enter your marks in FE: ";
    cin>> subj3;

    cout<<"Enter your marks in CAG: ";
    cin>> subj4;

    cout<<"Enter your marks in AOICT: ";
    cin>> subj5;

    total = subj1 + subj2 + subj3 + subj4 + subj5;
    average = total / 5.0;

    cout<<"\nTotal marks = " << total <<endl;
    cout<<"Average = " << average <<endl;

    return 0;
}