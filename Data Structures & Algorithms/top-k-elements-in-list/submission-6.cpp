class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;
        for (int num : nums)
        {
            freq[num] += 1;
        }

        priority_queue<pair<int, int>> maxHeap;
        for (const auto& [key, value] : freq)
        {
            maxHeap.push({value, key});
        }

        vector<int> result;
        while (k > 0)
        {
            result.push_back(maxHeap.top().second);
            maxHeap.pop();
            k--;
        }
        return result;
    }
};
