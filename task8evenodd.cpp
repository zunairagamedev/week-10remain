#include <iostream>
using namespace std;

//Function to determine Oddish or Evenish
string oddishEvenish(int num)
{
    int sum =0;

    // Extract digit and calcu;late sum
    while (num > 0)
    {
        sum = sum + (num % 10);
        num = num /10;
    }
    //Check if sum is odd or even
    if (sum % 2 == 0)
    {
        return "Evenish";
    }
    else
    {
        return "Odish";
    }
}
int main()
{
    int number ;

    cout << "Enter 5-digit number: ";
    cin >> number;

    cout << oddishEvenish(number) <<endl;

    return 0;
}