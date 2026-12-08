class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // ROWS & COLS
        for (int row = 0; row < 9; row++)
        {
            std::unordered_map<int, int> freq;
            for (int col = 0; col < 9; col++)
            {
                if (board[row][col] != '.')
                {
                    freq[board[row][col]]++;
                    if (freq[board[row][col]] == 2)
                    {
                        return false;
                    }
                }
            }
            freq.clear();
            for (int col = 0; col < 9; col++)
            {
                if (board[col][row] != '.')
                {
                    freq[board[col][row]]++;
                    if (freq[board[col][row]] == 2)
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
                std::unordered_map<int, int> freq;
                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 3; j++)
                    {
                        char val = board[row + i][col + j];
                        if (val != '.')
                        {
                            freq[val]++;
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

