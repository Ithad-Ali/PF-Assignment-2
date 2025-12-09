#include <iostream>

using namespace std;

int main()
{
    int a = 10, b = 34, temp;
    

    cout<<"Before Interchange" << endl;

    cout<<"A = " << a <<endl;
    cout<<"B = " << b <<endl;

    temp = a;
    a = b;
    b = temp;

    cout<<"After Interchange" <<endl;

    cout<<"A = " << a <<endl;
    cout<<"B = " << b <<endl;
}