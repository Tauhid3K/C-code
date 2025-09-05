#include <iostream>

void bakePizza();
void bakePizza(std::string topping1);
void bakePizza(std::string topping1,std::string topping2);

int main(){
    bakePizza();
    bakePizza("cheese");
    bakePizza("cheese" , "peppornni");
}

void bakePizza(){
    std::cout<<"Here is your pizza! \n";
}

void bakePizza(std::string topping1){
    std::cout<< "Here is your "<< topping1 <<" Pizza! \n";
}

void bakePizza(std::string topping1,std::string topping2){
    std::cout<< "Here is your "<< topping1 << " and " << topping2 << " Pizza! \n";
}