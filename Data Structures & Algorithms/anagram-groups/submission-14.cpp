#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> group_anagram;
        for(const auto& str: strs) {
            string char_count(26, '\0');
            for(const auto& c : str) {
                char_count[c - 'a']++;
            }
            group_anagram[char_count].push_back(str);
        }
        // converting the map to vector  
        vector<vector<string>> to_Return;
        for(const auto& [key, val] : group_anagram) {
            to_Return.push_back(val);
        }
        return to_Return;
    }
};
