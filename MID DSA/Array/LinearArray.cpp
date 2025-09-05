#include <iostream>
int main(){
    using namespace std;

    int size=100, n, i, found = 0;
    int arr[size];
    cout<<"Enter the abount of elements: ";
    cin>>n;
    for(i=0; i<n; i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>> arr[i];
    }
    cout<<"Elements are: ";
    for(i=0; i<n; i++){
        cout<< arr[i] <<" ";
    }
    cout<<endl;
    
    int se;
    cout<<"Enter element to saerch: ";
    cin>> se;

    for(i=0; i<n; i++){
        if(se == arr[i]){
            cout << "Element is found at index: " << i <<endl;
            found = 1;
            break;
        }
        
    }
    if (!found){
            cout<< "Element is not found";
    }
    return 0;
}