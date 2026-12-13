#include <iostream>
#include <string>
#include <map>

bool isIsomorphic(const std::string& s, const std::string& t){
    if(s.length() != t.length()){
        return false;
    }
    
    std::map<char, char> map1;
    std::map<char, char> map2;
    
    for(int i = 0; i < s.length(); i++){
        char c1 = s[i];
        char c2 = t[i];
        
        if(map1.find(c1) != map1.end()){
            if(map1[c1] != c2){
                return false;
            }
        } else{
            map1[c1] = c2;
        }
        
        if(map2.find(c2) != map2.end()){
            if(map2[c2] != c1){
                return false;
            }
        } else{
            map2[c2] = c1;
        }
    }
    
    return true;
}

int main() {
    std::cout << isIsomorphic("book", "deer") << std::endl;     // 1 (true)
    std::cout << isIsomorphic("apple", "peach") << std::endl;   // 0 (false)
    std::cout << isIsomorphic("abacaba", "xyxzyxz") << std::endl; // 1 (true)

    return 0;
}
