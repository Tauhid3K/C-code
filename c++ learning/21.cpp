#include <iostream>

int main(){
    using namespace std;

    string foods[5];
    string temp;
    int size = sizeof(foods)/sizeof(foods[0]);

    for(int i = 0; i < size; i++){
        cout<< "Enter a food that you like #"<<i+1<< " or pess q to quit ";
        getline(cin, temp);
        if(temp != "q"){
            foods[i] = temp;
        }else{
            break;
        }
    }

    cout<< "Your foods are "<< '\n';

    for( int i = 0; !foods[i].empty(); i++){
        cout<< foods[i]<<'\n';
    }

    return 0;
}