class Solution
{
public:
    bool isValidSudoku(vector<vector<char>>& board)
    {
        vector<int> rows(9, 0);
        vector<int> cols(9, 0);
        vector<int> squares(9, 0);

        for(int r = 0; r < board.size(); r++)
        {
            for(int c = 0; c < board[r].size(); c++)
            {
                if(board[r][c] == '.')
                {
                    continue;
                }

                int val = int(board[r][c]) - 1;

                if ((rows[r] & (1 << val)) 
                || (cols[c] & (1 << val)) 
                || (squares[(r / 3) * 3 + (c / 3)] & (1 << val)))
                {
                    return false;
                }
                
                rows[r] |= (1 << val);
                cols[c] |= (1 << val);
                squares[(r / 3) * 3 + (c / 3)] |= (1 << val);
            }
        }

        return true;
    }
};
