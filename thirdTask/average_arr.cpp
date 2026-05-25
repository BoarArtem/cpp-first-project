#include <iostream>
#include <numeric>
#include <vector>

// std::vector<double> numbers = {3.14, 12.4, 19.2};
double sum_of_floats_number;
double average_num;

void average_arr(std::vector<double> numbers) {
    sum_of_floats_number = accumulate(numbers.begin(), numbers.end(), 0.0);
    average_num = sum_of_floats_number / numbers.size();

    std::cout << "Average: " << average_num << std::endl;
}