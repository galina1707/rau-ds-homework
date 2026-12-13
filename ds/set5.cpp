#include <iostream>
#include <set>
#include <cmath>

int findClosest(const std::set<int>& s, int target){
    if(s.empty()) return -1;
    
    auto it = s.lower_bound(target);
    
    if(it == s.end()){
        return *std::prev(it);
    }
    
    if(it == s.begin()){
        return *it;
    }
    
    int right = *it;
    int left = *std::prev(it);
    
    int dif_left = std::abs(target - left);
    int dif_right = std::abs(target - right);
    
    if(dif_left <= dif_right){
        return left;
    } else{
        return right;
    }
}

int main()
{
    std::set<int> s = {3, 8, 14, 21, 28};

    std::cout << findClosest(s, 16) << std::endl; 
    std::cout << findClosest(s, 8) << std::endl;  
    std::cout << findClosest(s, 40) << std::endl; 
    std::cout << findClosest(s, 11) << std::endl; 

    return 0;
}
