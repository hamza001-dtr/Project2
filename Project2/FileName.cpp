#include <iostream>
using namespace std;

int main()
{
    // Given values
    double R1 = 2.4;
    double R2 = 3.0;
    double R3 = 3.0;
    double R4 = 8.0;
    double R5 = 5.0;
    double V = 100;

    // Parallel resistance (R3, R4)
    double Rp = (R3 * R4) / (R3 + R4);

    // Total series resistance
    double Rt = R1 + R2 + Rp + R5;

    // Supply current
    double It = V / Rt;

    // Voltage across parallel branch (needed for correct branch current)
    double Vp = It * Rp;

    // Current through parallel resistors
    double I_R3 = Vp / R3;
    double I_R4 = Vp / R4;

    // Current through series resistors
    double I_R1 = It;
    double I_R2 = It;
    double I_R5 = It;

    // Output results
    cout << "Parallel Resistance (R3, R4) = " << Rp << " ohms" << endl;
    cout << "Total Resistance = " << Rt << " ohms" << endl;
    cout << "Supply Current = " << It << " A" << endl;
    cout << "Current through each resistor" << endl;
    cout << "I_R1 = " << I_R1 << " A" << endl;
    cout << "I_R2 = " << I_R2 << " A" << endl;
    cout << "I_R3 = " << I_R3 << " A" << endl;
    cout << "I_R4 = " << I_R4 << " A" << endl;
    cout << "I_R5 = " << I_R5 << " A" << endl;

    return 0;
}