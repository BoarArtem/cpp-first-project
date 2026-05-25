#include <iostream>
#include <numeric>
#include <vector>


double average_arr_algo(std::vector<double> numbers) {
    double sum = accumulate(numbers.begin(), numbers.end(), 0.0);

    return sum / numbers.size();
}

void average_arr(std::vector<double> numbers) {
    std::cout << "Average: " << average_arr_algo(numbers) << std::endl;
}