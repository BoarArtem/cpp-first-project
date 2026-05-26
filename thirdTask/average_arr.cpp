#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

double average_arr_algo(vector<double> numbers) {
    double sum = accumulate(numbers.begin(), numbers.end(), 0.0);

    return sum / numbers.size();
}

void average_arr(vector<double> numbers) {
    cout << "Average: " << average_arr_algo(numbers) << endl;
}