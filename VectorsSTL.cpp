// Vectors in STL - using, initialising, iterating, and processing with loops
#include <iostream>
#include <vector>

int main() {
    std::cout << "--- PA0503: Initialise vector in C++ ---" << std::endl;
    std::vector<int> numbers = {10, 20, 30, 40, 50}; // initializer list
    std::vector<std::string> names(3, "TSG"); // 3 elements, all "TSG"

    std::cout << "--- PA0501: Use a vector ---" << std::endl;
    numbers.push_back(60); // add an element to the end
    std::cout << "Vector size: " << numbers.size() << std::endl;
    std::cout << "First element: " << numbers[0] << std::endl;
    std::cout << "Last element: " << numbers.back() << std::endl;

    std::cout << "\n--- PA0504: Iterate vector ---" << std::endl;
    std::cout << "Using index-based loop: ";
    for (size_t i = 0; i < numbers.size(); i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "\n--- PA0502: Use iterators ---" << std::endl;
    std::cout << "Using iterator: ";
    for (std::vector<int>::iterator it = numbers.begin(); it != numbers.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;

    std::cout << "\n--- PA0505: Use loops to process elements in a container ---" << std::endl;
    int sum = 0;
    for (int n : numbers) { // range-based for loop
        sum += n;
    }
    std::cout << "Sum of all elements: " << sum << std::endl;

    double average = static_cast<double>(sum) / numbers.size();
    std::cout << "Average of elements: " << average << std::endl;

    std::cout << "\nNames vector contents: ";
    for (const std::string& n : names) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}