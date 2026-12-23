
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        // check for rows
        for(int i=0;i<n;i++)
        {
            unordered_set<char>st;

            for(int j=0;j<m;j++)
            {
                if(board[i][j]=='.')
                    continue;

                if(st.find(board[i][j])!=st.end())
                    return false;

                st.insert(board[i][j]);
            }
        }

        // check for columns
        for(int i=0;i<m;i++)
        {
            unordered_set<char>st;

            for(int j=0;j<n;j++)
            {
                if(board[j][i]=='.')
                    continue;

                if(st.find(board[j][i])!=st.end())
                    return false;

                st.insert(board[j][i]);
            }
        }

        // check for 3x3 boxes
        unordered_map<int,unordered_set<char>>mp;

        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++)
            {
                if(board[i][j]=='.')
                    continue;

                int box = (i/3)*3 + (j/3);

                if(mp[box].find(board[i][j])!=mp[box].end())
                    return false;

                mp[box].insert(board[i][j]);
            }
        }

        return true;
    }
};
