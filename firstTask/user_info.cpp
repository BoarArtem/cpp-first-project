#include <iostream>

std::string user_name;
int user_age;

void user_info() {
    std::cout << "Type your name:"; std::cin >> user_name;
    std::cout << "Type your age:"; std::cin >> user_age;

    std::cout << "Hello " << user_name << "! " << "You are " << user_age << " years old" << "." << std::endl;
}
