#include <iostream>
using namespace std ;

    string numberToText(int n)
    {
        string ones[] = {"","one","two","Three","Four","five","Six", "Seven","Eight","Nine","Ten",
            "Eleven","Twelve","Thirteen","Fourteen","Fifteen",
            "Sixteen","Seventeen","Eighteen","Ninteen " };

            string tens[] = {" ", " ","Twenty", "Thirty","Fourty","Fifty","Sixty", "Seventy", "Eighty","Ninety"};
            if (n >= 1 && n <= 19)
            {
                return ones[n];
            }
            else if (n >=20 && n <= 99)
            {
                int t = n / 10;
                int r = n % 10;

                if (r == 0)
                return tens[t];
                else 
                return tens[t] + " " + ones[r];
            }
            return "Out of Range";
        }
        int main()
        {
            int number;
            cout << " Enter a number (1 - 99):  ";
            cin >> number;

            cout << "In words:  "<< numberToText(number) << endl;

            return 0;
        }