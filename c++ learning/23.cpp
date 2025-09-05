#include <iostream>

int main(){
    using namespace std;

    int *pointer = nullptr;
    int x = 100;
    pointer = &x;

    int Value = 20;
    string Name = "Tauhid";
    string anArray[] = {"Burger1","Burger2",};

    int *pVal = &Value;
    string *pName = &Name;
    string *pArray = anArray;

    cout << *pVal << '\n';
    cout << *pName << '\n';
    cout << *pArray << '\n';
    cout << *pArray << '\n';

    if(pointer == nullptr){
        cout << "Address was not assigned. " << '\n';
    }else{
        cout << "Address was assigned. " << '\n';
        cout << *pointer << '\n';
    }
}