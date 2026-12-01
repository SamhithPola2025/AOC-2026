#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

int main() {
    int counter = 1;
    std::vector<int> numbers;
    std::ifstream file("day1.in");
    
    std::string line;

    while (std::getline(file, line)) {
        //std::cout << line << "\n";
        int num = std::stoi(line);
        numbers.push_back(num);
    }

    int tempCounter = 0;
    int minCounter = INT_MAX;
    int leastCommonVal = numbers[0];

    for (int i = 0; i < 3; ++i) {
        minCounter = INT_MAX;
        leastCommonVal = numbers[0];

        for (int i = 0; i < numbers.size(); ++i) {
            tempCounter = 0;
            for (int j = 0; j < numbers.size(); ++j) {
                if (numbers[j] == numbers[i]) {
                    ++tempCounter;
                }
            }
            
            if (tempCounter < minCounter) {
                minCounter = tempCounter;
                leastCommonVal = numbers[i];
            }
        }
        
        counter *= leastCommonVal;
        numbers.erase(std::remove(numbers.begin(), numbers.end(), leastCommonVal), numbers.end());
    }
    
    std::cout << counter;
    return 0;
}