#include <iostream>
#include <vector>

typedef std::string String_t;
//typedef int num;
using num = int;

int main (){
    using namespace std;

    String_t name = "Tauhid";
    num age = 21;
    cout<< name << '\n';
    cout<< "You are "<< age << " years old";
    cout<<endl<< "Bye"<< endl;  
}