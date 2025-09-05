#include <iostream>

std::string Return(std::string name ){
    return "My name is "+ name;

}

int main (){
    using namespace std;
    string name = "Tauhid";
    cout << Return(name);
}