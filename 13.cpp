#include <iostream>
#define pi 3.1417

using namespace std;

int main()
{
    float radius, area;

    cout<<"Enter radius of the circle: ";
    cin>> radius;

    area = pi * radius * radius;

    cout<<"Area of the circle =  " << area <<endl;

    return 0;
}