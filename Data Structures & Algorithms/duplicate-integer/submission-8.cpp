#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> duplicate_set;
        for(const auto& num: nums) {
            duplicate_set.insert(num);
        }
        return duplicate_set.size() != nums.size();
    }
};