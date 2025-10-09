#include <iostream>
#include "math_utils.h"

using namespace std;

int main() {
    std::string username;

    std::cout << "Enter your name: ";
    std::cin >> username;
    std::cout << "Hello, " << username << "!\n";

    int number;
    cin >> number;
    cout << square(number) << endl;
    return 0;
}
