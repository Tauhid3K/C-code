#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int A, B, C;
    cout << "Enter the values: ";
    cin >> A >> B >> C;
    cout << endl;

    int D = B * B - 4 * A * C;

    if (D > 0)
    {
        float X1 = (-B + sqrt(D)) / (2.0 * A);
        float X2 = (-B - sqrt(D)) / (2.0 * A);
        cout << "TWO REAL ROOTS: " << X1 << " and " << X2 << "\n";
    }
    else if (D == 0)
    {
        float X = (-B) / (2.0 * A);
        cout << "UNIQUE SOLUTION: " << X << "\n";
    }
    else
    {
        cout << "NO REAL SOLUTIONS" << "\n";
    }

    return 0;
}
