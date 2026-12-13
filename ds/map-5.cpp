#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>

std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& words){
    std::map<std::string, std::vector<std::string>> anagramMap;
    for(const std::string& word : words){
        std::string sortedWord = word;
        std::sort(sortedWord.begin(), sortedWord.end());
        
        anagramMap[sortedWord].push_back(word);
    }
    
    std::vector<std::vector<std::string>> result;
    for(const auto& pair : anagramMap){
        result.push_back(pair.second);
    }
    return result;
}

int main()
{
    std::vector<std::string> words = {"listen", "silent", "top", "pot", "enlist", "cat"};
    std::vector<std::vector<std::string>> result = groupAnagrams(words);

    for(const auto& group : result){
        std::cout << "[";
        for(const auto& word : group){
            std::cout << word << " ";
        }
        std::cout << "]" << std::endl;
    }
    return 0;
}
