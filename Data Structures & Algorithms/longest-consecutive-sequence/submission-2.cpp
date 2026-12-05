class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_map<int, int> dic;
        for (int num : nums)
        {
            dic[num] = 1;
        }
        for (const auto& [num, value] : dic)
        {
            if (dic[num] != -1)
            {
                int cnt = 1;
                while (dic.find(num + cnt) != dic.end())
                {
                    dic[num+cnt] = -1;
                    dic[num]++;
                    cnt++;
                }

            }
        }
        int maxVal = 0;

        for (const auto& [key, value] : dic)
        {
            maxVal = max(maxVal, value);
        }
        return maxVal;
    }
};
