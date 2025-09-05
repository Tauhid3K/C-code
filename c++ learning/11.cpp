#include <iostream>
int main(){
    using namespace std;

    string name;
    cout << " Enter your name : ";
    getline(cin, name);

    if (name.length() > 12){
        cout << " Your name can't be over 12 charecter ";
    }else if(name.empty){
        
    }
    else{
        cout << " Welcome " << name;
    }
}