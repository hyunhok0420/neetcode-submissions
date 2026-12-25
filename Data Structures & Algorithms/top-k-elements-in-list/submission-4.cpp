class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> lookup_table;
        for(const auto& num : nums) {
            lookup_table[num]++;
        }
        vector<vector<int>> frequency_lookup(nums.size() + 1); 
        for(const auto& [key, value]: lookup_table) {
            frequency_lookup[value].push_back(key);  
        }
        vector<int> to_Return;
        int counter = 0;
        for(int i = frequency_lookup.size() - 1; i > -1; --i) {
            for(auto const& num : frequency_lookup[i]) {
                to_Return.push_back(num);
                counter++;
                if (counter == k) {
                    return to_Return;
                }                
            }

        }
        return to_Return; 
    }
};
