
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
                if(board[i][j]=='.') continue;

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
                if(board[j][i]=='.') continue;

                if(st.find(board[j][i])!=st.end())
                    return false;

                st.insert(board[j][i]);
            }
        }

        // check for squares

        // First 3 rows
        unordered_set<char>st1;
        unordered_set<char>st2;
        unordered_set<char>st3;

        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                if(board[i][j]=='.') continue;
                if(st1.find(board[i][j])!=st1.end()) return false;
                st1.insert(board[i][j]);
            }

            for(int j=3;j<6;j++)
            {
                if(board[i][j]=='.') continue;
                if(st2.find(board[i][j])!=st2.end()) return false;
                st2.insert(board[i][j]);
            }

            for(int j=6;j<9;j++)
            {
                if(board[i][j]=='.') continue;
                if(st3.find(board[i][j])!=st3.end()) return false;
                st3.insert(board[i][j]);
            }
        }

        // Middle 3 rows
        unordered_set<char>st4;
        unordered_set<char>st5;
        unordered_set<char>st6;

        for(int i=3;i<6;i++)
        {
            for(int j=0;j<3;j++)
            {
                if(board[i][j]=='.') continue;
                if(st4.find(board[i][j])!=st4.end()) return false;
                st4.insert(board[i][j]);
            }

            for(int j=3;j<6;j++)
            {
                if(board[i][j]=='.') continue;
                if(st5.find(board[i][j])!=st5.end()) return false;
                st5.insert(board[i][j]);
            }

            for(int j=6;j<9;j++)
            {
                if(board[i][j]=='.') continue;
                if(st6.find(board[i][j])!=st6.end()) return false;
                st6.insert(board[i][j]);
            }
        }

        // Last 3 rows
        unordered_set<char>st7;
        unordered_set<char>st8;
        unordered_set<char>st9;

        for(int i=6;i<9;i++)
        {
            for(int j=0;j<3;j++)
            {
                if(board[i][j]=='.') continue;
                if(st7.find(board[i][j])!=st7.end()) return false;
                st7.insert(board[i][j]);
            }

            for(int j=3;j<6;j++)
            {
                if(board[i][j]=='.') continue;
                if(st8.find(board[i][j])!=st8.end()) return false;
                st8.insert(board[i][j]);
            }

            for(int j=6;j<9;j++)
            {
                if(board[i][j]=='.') continue;
                if(st9.find(board[i][j])!=st9.end()) return false;
                st9.insert(board[i][j]);
            }
        }

        return true;
    }
};
