class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, bool> next_largest_num; 
        for(const auto& num : nums) {
            if(next_largest_num.contains(num + 1)) {
                next_largest_num[num] = 1;
            } else {
                next_largest_num[num] = 0;
            }
            if(next_largest_num.contains(num - 1)) {
                next_largest_num[num - 1] = 1;
            }
        }

        int max = 0;
        unordered_set<int> visited;
        for(const auto& num : nums) {
            // I have an O(n) solution but it's.. ugly. but i'll do it and check        solution ATP
            if(visited.contains(num)) {
                continue;
            }
            visited.insert(num);

            int temp_max = 1;
            int curr = num;
            while(next_largest_num[curr] == 1) {
                curr++;
                temp_max++;
                visited.insert(curr);        
            }
            if (temp_max > max) {
                max = temp_max;
            }
        }
        return max;
    }
};
