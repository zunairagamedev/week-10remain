#include <iostream>
#include <cmath>
using namespace std;

//Function to calculate height 
double calculateHeight(double distance, double angleDegrees)
{
    double angleRadians = angleDegrees / 57.2958;  //convert to radians
    double height = distance * tan(angleRadians);
    return height;
}

    main()
    {
    double distance, angle;

    cout << "Enter horizantal distance (in feet) :   ";
    cin >> distance;
    cout << "Enter angle of elevation (in degrees) :   ";
    cin >> angle;

    double height = calculateHeight (distance,angle);
    cout << "Height of tree = " <<height << "feet" <<endl;

    return 0;
    }