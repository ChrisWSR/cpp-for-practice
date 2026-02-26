#include <iostream>
int main(){
    int num = 4;
    std::cout << "Hello world!\n"<< num << "\t more text \n"\
    << std::endl;

    
    //return 0;
    //std::cin.get();
    std::cout << "this text will never be printed\n";
// std::cin.clear(); // reset any error flags
// std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // ignore any characters in the input buffer until we find a newline
// std::cin.get(); // get one more char from the user (waits for user to press enter)
}