#include <iostream>
#include <format>
#include <print>
int main(){
    int val1{};
    int val2{};
    std::cout << "Enter an integer: "<< std::endl;
    std::cin >> val1;
    std::cout << "Enter another integer: "<< std::endl;
    std::cin >> val2;
    std::cout << val1 << " + " << val2 << " is " << val1 + val2 << std::endl;
    std::cout << val1 << " - " << val2 << " is " << val1 - val2 << std::endl;
    // forma moderna
    std::cout << std::format("{} - {} is {}\n", val1, val2, val1 - val2);
    // with print
    std::print("{} - {} is {}\n", val1, val2, val1 - val2);
    
    return 0;
}