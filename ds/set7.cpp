#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

std::vector<int> symmetricDifference(const std::vector<int>& vec1, const std::vector<int>& vec2){
    std::set<int> set1 (vec1.begin(), vec1.end());
    std::set<int> set2 (vec2.begin(), vec2.end());
    std::vector<int> result;
    
    for(int num : set1){
        if(set2.find(num) == set2.end()){
            result.push_back(num);
        }
    }
    
    for(int num : set2){
        if(set1.find(num) == set1.end()){
            result.push_back(num);
        }
    }
    
    std::sort(result.begin(), result.end());
    
    return result;
}

int main()
{
    std::vector<int> vec1 = {2, 5, 8, 11, 5};
    std::vector<int> vec2 = {8, 11, 14, 17};

    std::vector<int> result = symmetricDifference(vec1, vec2);

    for(int i = 0; i < result.size(); i++){
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}
