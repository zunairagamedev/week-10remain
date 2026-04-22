#include <iostream>
#include <sstream>
using namespace std;

string calculatePoolState(double V, double P1, double P2, double H);

 stringstream result; // correct place

    double totalWater = (P1 + P2) * H;
    double poolPercent = (totalWater / V) * 100;

    {
        double poolPercent = (totalWater / V) * 100;
        double poolPercent = P1 * H;
        double pipe2Water = P2 * H;

        double pipe1Percent = (pipe1Water / totalWater) * 100;
        double pipe2Percent = (pipe2Water / totalWater) * 100;

        result += "Pool is Not overflowing\n";
        result += "Total Water Filed:  " << totalWater << "liters\n";
        result += "Pool Fill :  " << poolPercent << "%\n";
        result += "Pipe 1 Contribution:  " << pipe1Percent << "%\n";
        result += "Pipe 2 Contribution: " << pipe2Percent << "%\n";
    }
    else
    {
        double overflow = totalWater = totalWater - V;
        double pipe1Water = P1 * H;
        double pipe2Water = P2 * H;

        double pipe1Percent = (pipe1Water / V) * 100;
        double pipe2Percent = (pipe2Water / V) * 100;

        string result;
        result += "Pool is overflowing\n";
        result += "Pool Capacity Reached :  100%\n";
        result += "Overflow Water :  " << overflow << "liters\n";
        result += "pipe 1 Contribution:  " << pipe1Percent << "% of pool capacity\n";
        result += "Pipe 2 Contribution:  " << pipe2Percent << "% of pool capacity\n";
    }
    return 0;
}
