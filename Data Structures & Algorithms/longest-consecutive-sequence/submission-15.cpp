class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set_nums;
        for(const auto& num : nums) {
            set_nums.insert(num);
        }
        int longest = 0;
        for(const auto& num : set_nums) {
            if(set_nums.contains(num - 1)) {
                continue;
            }
            // beginning
            int temp_longest = 1;
            int temp_num = num;
            while(set_nums.contains(temp_num + 1)) {
                temp_num++;
                temp_longest++;
            }
            if(temp_longest > longest) {
                longest = temp_longest;
            }
        }
        return longest;
    }
};
