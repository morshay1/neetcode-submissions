class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // ROWS and COLS
        for (int i = 0; i < 9; i++)
        {
            std::unordered_map<char, int> freq;
            for (int j = 0; j < 9; j++)
            {
                if (board[i][j] != '.')
                {
                    freq[board[i][j]] += 1;
                    if (freq[board[i][j]] == 2)
                    {
                        return false;
                    }
                }
            }

            freq.clear();
            for (int j = 0; j < 9; j++)
            {
                if (board[j][i] != '.')
                {
                    freq[board[j][i]] += 1;
                    if (freq[board[j][i]] == 2)
                    {
                        return false;
                    }
                }
            }
        }
        // CELLS
        for (int row = 0; row < 9; row += 3)
        {
            for (int col = 0; col < 9; col += 3)
            {
                std::unordered_map<char, int> freq;
                for (int i=0; i<3; i++)
                {
                    for (int j=0; j<3; j++)
                    {
                        char val = board[row+i][col+j];
                        if (val != '.')
                        {
                            freq[val] += 1;
                            if (freq[val] == 2)
                            {
                                return false;
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
};
