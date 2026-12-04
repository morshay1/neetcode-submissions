class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> result;
        for (const string& s : strs)
        {
            int count[26] = {};
            for (char c : s)
            {
                count[c - 'a'] += 1;
            }
            string key;
            for (int i : count)
            {
                key += "#" + to_string(i);
            }
            result[key].push_back(s);
        }
        vector<vector<string>> values;
        for (const auto& [key, value] : result)
        {
            values.push_back(value);
        }
        return values;
    }
};

//{{a:1,c:1,t:1} : ["act", "cat"], }
