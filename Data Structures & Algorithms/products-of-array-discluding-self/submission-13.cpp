class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> result(nums.size(), 1);
        vector<int> right(nums.size(), 1);
        vector<int> left(nums.size(), 1);

        for (int i = 1; i < nums.size(); i++)
        {
            right[i] = nums[i - 1] * right[i - 1];
        }
        for (int i = nums.size() - 2; i > -1; i--)
        {
            left[i] = nums[i + 1] * left[i + 1];
        }
        for (int i = 0; i < nums.size(); i++)
        {
            result[i] = right[i] * left[i];
        }
        //[1, 1, 2, 8]
        //[48 ,24 ,6 ,1]
        return result;
    }
};
