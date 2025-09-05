#include <iostream>
using namespace std;

void transverse0(int arr[], int l, int h){
    
    while(l<=h){
        cout<<arr[l]<<" ";
        l++;
    }
    cout << endl;
}

void transverse1(int arr[], int l, int h){
    
    for(int i = l; i<=h; i++){
        cout<<arr[i]<<" ";
    }
    cout << endl;
}

int main(){
    int arr[5] = {1,2,3,4,5};
    transverse0(arr, 1, 3);
    transverse1(arr, 1, 4);
}