#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    // Array size and inclusive random value range [MIN_VALUE, MAX_VALUE].
    // Change ARRAY_SIZE temporarily during local testing, then restore for final submission.
    constexpr int ARRAY_SIZE = 9;
    constexpr int MIN_VALUE = 0;
    constexpr int MAX_VALUE = 99;

    int values[ARRAY_SIZE];

    // Seed once using current time so random sequences vary across runs.
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // Populate the array with random integers in [MIN_VALUE, MAX_VALUE].
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        int span = MAX_VALUE - MIN_VALUE + 1;
        int random_offset = std::rand() % span;
        int value = MIN_VALUE + random_offset;
        values[i] = value;
    }

    // Display the array before reversal.
    std::cout << "Original array: [";
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        std::cout << values[i];
        if (i + 1 < ARRAY_SIZE) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";

    // Reverse the array in place by swapping opposite ends up to the midpoint.
    int midpoint = ARRAY_SIZE / 2;
    for (int i = 0; i < midpoint; ++i) {
        int opposite_index = ARRAY_SIZE - 1 - i;
        int temp = values[i];
        values[i] = values[opposite_index];
        values[opposite_index] = temp;
    }

    // Display the array after reversal.
    std::cout << "Reversed array: [";
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        std::cout << values[i];
        if (i + 1 < ARRAY_SIZE) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";

    return 0;
}
