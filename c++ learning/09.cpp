#include <iostream>
int main(){
    using namespace std;

    int age;

    cout << " Enter you age: ";
    cin >> age;

    if (age >= 18){
        cout<<"Welcome to the site";
    }else if (age <= 0){
        cout << "You are not born yet";
    } 
    else{
        cout << " You are not welcome ";
    }
}