#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

std::vector<int> topKFrequent(const std::vector<int>& nums, int k) {
    std::map<int, int> freqMap;
    for (int num : nums) {
        freqMap[num]++;
    }

    std::vector<std::pair<int, int>> freqVec(freqMap.begin(), freqMap.end());

    std::sort(freqVec.begin(), freqVec.end(), [](const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.second > b.second; 
    });

    std::vector<int> result;
    for (int i = 0; i < k; i++) {
        result.push_back(freqVec[i].first);
    }

    return result;
}

int main() {
    std::vector<int> nums = {4, 7, 4, 9, 7, 4, 2, 7, 7};
    int k = 2;

    std::vector<int> result = topKFrequent(nums, k);

    for (int i = 0; i < result.size(); i++) {
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
