#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // i can prob save storage on this if I instead use bit manipulation. but... i'm not that insane today so i'll just create vector and store it as vector of ints. (also sorting string would be n*mlogm)
        map<vector<int>, vector<string>> group_anagram;
        for(const auto& str: strs) {
            vector<int> temp(26);
            for(const auto& c : str) {
                temp[c - 'a']++;
            }
            // if (group_anagram.contains(temp)) {
            //     vector<string> temp2;
            //     temp2.push_back(str);
            //     group_anagram[temp] = temp2;
            // } else {
            group_anagram[temp].push_back(str);
            // }
        }
        // converting the map to vector  
        vector<vector<string>> to_Return;
        for(const auto& [key, val] : group_anagram) {
            to_Return.push_back(val);
        }
        return to_Return;
    }
};
