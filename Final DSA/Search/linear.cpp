#include <iostream>
using namespace std;

int linearSearch(int DATA[], int N, int ITEM ){
    int LOC;
    for (int i =0; i<N; i++){
        if (DATA[i] == ITEM){
            return i;
        }
    }
    return -1;
}

int main(){
    int N;
    cout<< "Enter the size of data: ";
    cin>>N;
    cout << endl;

    int DATA[N];
    cout<< "Enter array data: ";
    for(int i =0; i<N; i++){
        cin>> DATA[i];
    } 
    cout << endl;

    int ITEM;
    cout<< "Enter the item to search: ";
    cin>>ITEM;
    cout << endl;

    int LOC = linearSearch(DATA, N, ITEM);
    
    if (LOC != -1) {
        cout << "Item found at location (index): " << LOC << endl;
    } else {
        cout << "Item is not in the array" << endl;
    }

}