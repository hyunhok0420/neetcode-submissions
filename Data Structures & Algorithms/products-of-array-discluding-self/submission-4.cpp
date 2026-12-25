class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int total_product = 1;
        int zero_found = -1;
        vector<int> to_Return(nums.size());

        for(int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            if(nums[i] == 0) {
                // 2 zero found so everything is just 0
                if(zero_found != -1) {
                    return to_Return;
                }
                // only 1 zero found so far so just keep that in mind
                zero_found = i;
            } else {
                total_product *= num;
            }
        }
        // just assign the 0 intoi the total_product
        if(zero_found != -1) {
            to_Return[zero_found] = total_product;
            return to_Return;
        }
        // divide each numbner and add to to_return
        for(int i = 0; i < nums.size(); i++) {
            to_Return[i] = total_product / nums[i];
        }
        return to_Return;
    }
};
