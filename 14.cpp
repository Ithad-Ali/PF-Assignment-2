#include <iostream>

using namespace std;

int main()
{
    float mm, inches;

    cout<<"Enter value in millimeters: ";
    cin>> mm;

    inches = mm / 25.4;

    cout<<"Value in inches =  " << inches <<endl;

    return 0;
}