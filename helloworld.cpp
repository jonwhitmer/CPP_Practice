#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::cout << "Hello World!" << std::endl;
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::reverse(numbers.begin(), numbers.end());

    for (int num : numbers) {
        std::cout << num << " ";
    }

    std::cout << std::endl;

    return 0;
}
