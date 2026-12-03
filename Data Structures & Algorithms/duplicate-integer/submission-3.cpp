class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> dic;
        for (int num : nums)
        {
            dic[num] += 1;
            if (dic[num] == 2)
            {
                return true;
            }
        }
        return false;        
    }
};