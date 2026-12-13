#include <iostream>
#include <set>
#include <iterator>

int rangeCount(const std::set<int>& s, int low, int high){
    auto it_low = s.lower_bound(low);
    auto it_high = s.upper_bound(high);
    
    if(it_low == s.end() || it_low == it_high){
        return 0;
    }
    
    return std::distance(it_low, it_high);
}

int main()
{
    std::set<int> s = {2, 6, 10, 14, 18, 22, 26};

    std::cout << rangeCount(s, 6, 18) << std::endl;  
    std::cout << rangeCount(s, 15, 50) << std::endl;  
    std::cout << rangeCount(s, 30, 40) << std::endl;  ва)

    return 0;
}
