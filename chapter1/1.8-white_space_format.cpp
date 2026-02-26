#include <iostream>
int main()
{
    std::cout << "This is a really, really, really, really, really, really, really, "\
        "really long line\n"; // one extra indentation for continuation line

    std::cout << "This is another really, really, really, really, really, really, really, "\
                 "really long line\n"; // text aligned with the previous line for continuation line

    std::cout << "This one is short\n";
    std::cout << 3 + 4
    + 5 + 6
    * 7 * 8;
    double x{3.14};
    bool y{true};
    if (y == true)
    {
    std::cout << "the value of pi is"<< x << std::endl;
    }
    
}