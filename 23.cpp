#include <iostream>

using namespace std;

int main()
{
    int radius, area, circumference;
    int const pi = 3.1471;

    cout<<"Enter radius of a circle: ";
    cin>> radius;

    area = pi * radius * radius;

    circumference = 2 * pi * radius;

    cout<<"\nArea of circle is = " << area <<endl;
    cout<<"Circumference of a circle is = " << circumference <<endl;

    return 0;
}