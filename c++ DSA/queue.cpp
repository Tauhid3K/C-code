#include <iostream>
#include<queue>

int main(){
    using namespace std;

    queue<string>cars;

    cars.push("BMW");
    cars.push("Ferrari");
    cars.push("Lamborgini");
    cars.push("Mini Cooper");
    cars.pop();
    cars.push("Hondai");
    
    cout<<cars.front()<<'\n';
    cout<<cars.back()<<'\n';

    cars.front()="Mini Cooper"; 
    cars.back()="BMW";

    cout<<cars.front()<<'\n';
    cout<<cars.back();

}
