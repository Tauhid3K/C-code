#include <iostream>
int main (){
    int a[]  = {2,4,5,6};
    std::string names[] = {"Tauhid","Shahriar","Shourove"};
    
    int size = sizeof(a)/sizeof(a[0]);

    for(int i=0; i < size ; i++){
        std::cout<< a[i]<<" ";
    }
    std::cout<< std::endl;
   // int size1 = sizeof(names)/sizeof(names[0]);
    for(std::string name : names){
        std::cout<< name <<" ";
    }
}