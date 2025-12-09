#include <iostream>

using namespace std;

int main()
{
    int a = 10;
    int b = 20, temp;

    cout<<"\n----After interchange-----" <<endl;

    cout<<"A = " << a <<endl;
    cout<<"B = " << b <<endl;

    temp = a;
    a = b;
    b = temp;

    cout<<"\n----Before interchange----" <<endl;

    cout<<"A = " << a <<endl;
    cout<<"B = " << b <<endl;

    return 0;
}