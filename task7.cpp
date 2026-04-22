#include<iostream>
using namespace std;

//Function to check symmetry
bool isSymetrical(int num)
{
    int original = num;
    int reverse = 0;

    while(num > 0)
    {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num /10;
    }
        return (original == reverse);

}



    
         int main()
        {
        int number;

        cout << "Enter a 3-digit number:  ";
        cin >> number;
           }
        if(isSymetrical (num))
            {
         cout << "Number is symetrical" <<endl;
           }
           else
           {
          cout << "Number is not symetrical." <<endl;
            }
           return 0;
        }

