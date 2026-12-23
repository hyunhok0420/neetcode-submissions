#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> to_Return; 
        map<int, int> difference_index;
        for(int i = 0; i < nums.size(); i++) {
            int difference = target - nums[i]; 
            if(difference_index.contains(difference)) {
                to_Return = {difference_index[difference], i}; 
                return to_Return;
            }
            difference_index[nums[i]] = i;
        }
        return to_Return;
    }
};
