#include <iostream>

using namespace std;

int add_numbers_algo(int first_number, int second_number) {
    return first_number + second_number;
}

void add_numbers(int first_number, int second_number) {
    cout << "Result: " << add_numbers_algo(first_number, second_number) << endl;
}