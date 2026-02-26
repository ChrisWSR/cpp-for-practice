#include <iostream>
#include <thread>
#include <chrono>
int multipli(int x){
    return x * x;
}

int main(){

    std::cout<<"Enter an integer "<< std::endl;
    int num{};
    std::cin >> num;
    // num = multipli(num);
    int doublenum{num *2};
    while(1){
    std::cout<<"Value multiply by 2 its " << doublenum<<std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(2));
    }
    return 0;

}