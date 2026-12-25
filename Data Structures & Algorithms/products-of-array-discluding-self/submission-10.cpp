class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> to_Return(nums.size(), 1);
        int up_to = nums[0];
        int down_to = nums[nums.size() - 1];
        for(int i = 1; i < nums.size(); i++) {
            to_Return[i] = up_to; 
            up_to *= nums[i];
        }

        for(int i = nums.size() - 2; i > -1; i--) {
            to_Return[i] *= down_to;
            down_to *= nums[i];
        } 
        return to_Return;
    }
};
