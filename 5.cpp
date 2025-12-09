#include <iostream>

using namespace std;

int main()
{
    int num1, num2, sum, product;

    cout<<"Enter The Value Of Num1: ";
    cin>> num1;

    cout<<"Enter The Value Of Num2: ";
    cin>> num2;

    sum = num1 + num2;
    product = num1 * num2;

    cout<<"\n-----Result-----"<<endl;

    cout<<"Sum = " << sum <<endl;
    cout<<"Product = " << product <<endl;

    return 0;
}