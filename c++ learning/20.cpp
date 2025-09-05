#include <iostream>

int main(){
    int size = 9;
    std::string foods[size];

    fill(foods, foods + (size/3), "Tauhid");
    fill(foods + (size/3), foods + (size/3)*2, "Shahriar");
    fill(foods + (size/3)*2, foods + size, "Shourove");

    for(std::string food : foods){
        std::cout << food << '\n';
    }
}