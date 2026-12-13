#include <iostream>
#include <vector>
#include <set>

std::vector<int> findMissingNumbers(const std::vector<int>& nums, int N){
    std::vector<int> missing;
    std::set<int> numSet(nums.begin(), nums.end());
    for(int i = 1; i <= N; i++){
        if(numSet.find(i) == numSet.end()){
            missing.push_back(i);
        }
    }
    return missing;
}

int main()
{
    std::vector<int> nums = {2, 4, 7, 2, 8};
    int N = 8;
    std::vector<int> result = findMissingNumbers(nums, N);

    for(int i = 0; i < result.size(); i++){
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}
