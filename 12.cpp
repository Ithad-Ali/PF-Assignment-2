#include <iostream>

using namespace std;

int main()
{
    float r, h, volume;

    const float pi = 3.1417;
    
    cout<<"Enter the radius of a cylinder: ";
    cin>> r;

    cout<<"Enter the height of a cylinder: ";
    cin>> h;

    volume = pi * r * r * h;

    cout<<"The volume of a cylinder is: " << volume <<endl;
    
    return 0;
}