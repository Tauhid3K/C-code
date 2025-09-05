#include <iostream>
int main(){
    using namespace std;
    int grade;
    cout << " Enter your grade: ";
    cin >> grade;

    grade >= 60 ? cout << "You have passed" : cout << "You have faild";

}