#include <iostream>

using namespace std;

int main()
{
    string name, gender;
    int age, height;

    cout<<"Enter your name: ";
    getline (cin, name);

    cout<<"Enter your age: ";
    cin>> age;

    cout<<"Enter your height: ";
    cin>> height;

    cout<<"Enter your gender: ";
    cin>> gender;

    cout<<"\n----Information----" <<endl;

    cout<<"Name: " << name <<endl;
    cout<<"Age: " << age <<endl;
    cout<<"Height: " << height <<endl;
    cout<<"Gender: " << gender <<endl;

    return 0;
}