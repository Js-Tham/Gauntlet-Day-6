#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

int binarySearch(const std::vector<int>& v, int target) {
    int lo = 0, hi = static_cast<int>(v.size());
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;

        if (v[mid] == target) {
            return mid;                  
        } else if (v[mid] < target) {
            lo = mid + 1;                
        } else {                          
            hi = mid;                     
        }
    }
    return -1;                            
}

int main(int argc, char** argv) {
    if (argc < 2) {
        std::cerr << "usage: ./search <target> <numbers...>\n";
        return 1;
    }

    int target = std::stoi(argv[1]);
    std::vector<int> numbers;
    for (int i = 2; i < argc; ++i) {
        numbers.push_back(std::stoi(argv[i]));
    }

    // sort ascending
    std::sort(numbers.begin(), numbers.end());

    std::cout << "sorted asc: ";
    for (int n : numbers) std::cout << " " << n;
    std::cout << "\n";

    // descending 
    std::vector<int> desc = numbers;
    std::sort(desc.begin(), desc.end(), [](int a, int b) { return a > b; });

    std::cout << "sorted desc:";
    for (int n : desc) std::cout << " " << n;
    std::cout << "\n";

    int idx = binarySearch(numbers, target);
    std::cout << "find " << target << " -> " << idx << "\n";
}