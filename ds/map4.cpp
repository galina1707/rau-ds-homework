#include <iostream>
#include <string>
#include <map>

int firstUniqueChar(const std::string& s){
    std::map<char, int> charCount;
    
    for(char c : s){
        charCount[c]++;
    }
    
    for(int i = 0; i < s.length(); i ++){
        if(charCount[s[i]] == 1){
            return i;
        }
    }
    return -1;
}

int main()
{
    std::string s1 = "programming";
    std::cout << firstUniqueChar(s1) << std::endl;
    
    std::string s2 = "abacabad";
    std::cout << firstUniqueChar(s2) << std::endl;

    std::string s3 = "noon";
    std::cout << firstUniqueChar(s3) << std::endl;

    return 0;
}
