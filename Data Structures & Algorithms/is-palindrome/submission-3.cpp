class Solution {
public:
    bool isPalindrome(string s) {
        string abc123 = "abcdefghijklmnopqrstuvwxyz1234567890";
        string finalStr = "";
        for (char ch : s)
        {
            if (abc123.find(tolower(ch)) != std::string::npos)
            {
                finalStr += tolower(ch);
            }
        }
        string reversed(finalStr.rbegin(), finalStr.rend());
        return finalStr == reversed;
    }
};
