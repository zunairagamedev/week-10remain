#include <iostream>
#include <string>
using namespace std;

//Function to check alphabet case4
string checkAlphabetcase(char ch)
{
    if (ch == 'A')
    {
        return "You have entered Capital A";
    }
    else if (ch == 'a') 
        {
        return "You have entered small A";
    }
    else
    {
        return "Invalid input";
    }
}

 int main()
{
    char input;
    cout <<"Enter an alphabet (A or a):  ";
    cin >> input;

    string result = checkAlphabetcase(input);

    cout << result << endl;

    return 0;
}