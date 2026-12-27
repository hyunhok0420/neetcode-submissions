class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // does going back and forth work
        int pointer1 = 0;
        int pointer2 = numbers.size() - 1;
        while(pointer1 < pointer2) {
            // alternate between 2 (moving pointer1 and pointer2 from each end)
            int a = numbers[pointer1];
            int b = numbers[pointer2];
            if(a + b == target) {
                return {pointer1 + 1, pointer2 + 1};
            } else if(a + b >= target) {
                pointer2--;
            } else {
                pointer1++;
            }
        }
        return {-1, -1};
    }
};
