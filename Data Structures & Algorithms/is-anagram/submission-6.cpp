class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> dic;
        for (char sChar : s)
        {
            dic[sChar] += 1;
        }
        for (char tChar : t)
        {
            if (dic.find(tChar) != dic.end())
            {
                dic[tChar] -= 1;
            }
            else
            {
                return false;
            }
        }
        for (const auto& [key, value] : dic)
        {
            if (value != 0)
            {
                return false;
            }
        }
        return true;
    }
};
