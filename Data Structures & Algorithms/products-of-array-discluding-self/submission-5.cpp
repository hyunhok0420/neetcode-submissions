class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> forward_pass(nums.size(), 1);
        vector<int> reverse_pass(nums.size(), 1);
        
        for(int i = 0; i < nums.size() - 1; i++) {
            forward_pass[i + 1] = nums[i] * forward_pass[i]; 
        }

        for(int i = nums.size() - 1; i > 0; i--) {
            reverse_pass[i - 1] = reverse_pass[i] * nums[i];
        } 

        vector<int> to_return(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            to_return[i] = forward_pass[i] * reverse_pass[i];
        } 
        return to_return;
    }
};
