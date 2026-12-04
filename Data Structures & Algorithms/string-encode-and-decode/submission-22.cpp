class Solution {
public:

    string encode(vector<string>& strs) {
        string result;
        for (const string& s : strs)
        {
            result += to_string(s.size()) + "#" + s;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        string sLen = "";
        int len = 0;
        string word = "";
        for (char c : s)
        {
            if (len == 0)
            {
                if (c != '#')
                {
                    sLen += c; 
                }
                else 
                {
                    len = stoi(sLen); 
                    if (len == 0)
                    {
                        result.push_back("");
                    }
                }
            }
            else
            {
                word += c;
                len--;
                if (len == 0)
                {
                    result.push_back(word);
                    word = "";
                    sLen = "";
                }
                
            }
        }
        return result;
    }
};
