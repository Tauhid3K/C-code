#include <iostream>
int main(){

    int year;
    double age;
    char grade;
    bool student = true ;
    std::string name = "Bro";

    std::cout<<"Enter a year"<<'\n';
    std::cin>> year;

    std::cout<<"Enter an age in desimal"<<'\n';
    std::cin>> age;

    std::cout<<"Enter your grade"<<'\n';
    std::cin>> grade;

    std::cout<< "Hey "<< name << " You are "<< age << " years old."<<'\n';
    std::cout<< "You were born in "<< year << " and you are student ("<< student<<")";

    return 0;    
}