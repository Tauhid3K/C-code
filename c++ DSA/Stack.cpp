#include <iostream>
#include<stack>

int main(){
    using namespace std;
     
    stack<string> cars;
    
    cars.push("BMW");
    cars.push("Ferrari");
    cars.push("Lamborgini");
    cars.push("Mini Cooper");
    cars.pop();
    cars.push("Pagani");
    cars.push("Hondai");

    cout<<cars.empty();
    cout<<'\n';
    cout<<cars.size();
    cout<<'\n';
    cout<<cars.top();
}