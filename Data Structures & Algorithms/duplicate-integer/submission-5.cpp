#include <set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> duplicate_num;
        for(int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            duplicate_num.insert(num); 
        }
        return duplicate_num.size() != nums.size();
    }
};