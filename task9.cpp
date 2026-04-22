#include <iostream>
#include <string>
using namespace std;

string timeTravel(int hours, int minutes)
{
    minutes = minutes + 15;

    if (minutes >= 60)
    {
        hours = hours + (minutes / 60);
        minutes = minutes % 60;
    }
    if (hours >= 24)
    {
        hours = hours % 24;
    }

    string hh = to_string(hours);
    string mm = to_string(minutes);

    if (hours < 10)
    hh = "0" + hh;
    if (minutes < 10)
    mm = "0" + mm;

    return hh + ":" + mm;
}
    int main()
    {
        cout << timeTravel (10,45);

        return 0;
    }