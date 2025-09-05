#include <iostream>

void calculator(double a, double b, char ch){
    double result;
    using namespace std;
    switch(ch){
    case '+' :
    result = a+b; 
    break;
    case '-' :
    result = a-b;
    case '*' :
    result = a*b; 
    break;
    case '/' :
    result = a/b;
    break;
    default:
    cout <<"Invalid input ";
    }
    cout<<"Calculation is " << result;

     
}

int main(){
    using namespace std;
    double a,b;
    char ch;
    cout << "Enter one number ";
    cin >> a;

    cout << "Enter + - * / to do calculation ";
    cin >> ch;

    cout << "Enter one number ";
    cin >> b;

    calculator(a, b, ch);    
    
}