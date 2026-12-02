#include <iostream>
#include "formula.h"
using namespace std;

int main()
{
    double x, y;
    double z = Z100 / 100.0;

    cout << "z = " << z << '\n';
    cout << "Enter x and y: ";

    if (!(cin >> x >> y)) {
        cout << "Invalid input.\n";
        return 1;
    }

    double w = CALCULATE_W(x, y, z);
    PRINT_W(w);

    return 0;
}