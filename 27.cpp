#include <iostream>

using namespace std;

int main()
{
    int hours, minutes, seconds;
    int totalSeconds;

    cout<<"Hours = ";
    cin>> hours;

    cout<<"Minutes = ";
    cin>> minutes;

    cout<<"Seconds = ";
    cin>> seconds;

    totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

    cout<<"Total time in seconds: " << totalSeconds <<endl;

    return 0;
}