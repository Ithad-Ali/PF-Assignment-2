#include <iostream>

using namespace std;

int main()
{
    int vi, t, a;
    float s;

    cout<<"Enter the value of vi: ";
    cin>> vi;

    cout<<"Enter the value of t: ";
    cin>> t;

    cout<<"Enter the value of a: ";
    cin>> a;

    s = (vi * t) + 0.5 * a * t * t;

    cout<<"The value of s = " << s <<endl;

    return 0;
}