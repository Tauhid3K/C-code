#include <iostream>
#include <cmath>
int main(){
    using namespace std;
    double a;
    double b;
    double c;

    cout << "Enter A: ";
    cin >> a;

    cout << "Enter B: ";
    cin >> b;

    c = sqrt(pow(a, 2)+ pow(b, 2));

    cout << "Result is: " << c;
}