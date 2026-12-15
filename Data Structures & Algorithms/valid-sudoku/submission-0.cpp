class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row=board.size();
        int col=board[0].size();
        unordered_map<char,int> mp;
        int i=0,j=0;
        while(i<row){ 
            mp.clear();
        for(int j=0;j<col;j++)
        {
            
            if(board[i][j]!='.')
            {
                if(mp[board[i][j]]>0)
                return false;

                mp[board[i][j]]++;
            }
        }
        i++;
        }
        
        while(j<col){ 
            mp.clear();
        for(int i=0;i<row;i++)
        {
            
            if(board[i][j]!='.')
            {
                if(mp[board[i][j]]>0)
                return false;

                mp[board[i][j]]++;
            }
        }
        j++;
        }
        for(int r=0;r<9;r+=3)
        {
            for(int c=0;c<9;c+=3){ 
            mp.clear();
            for(int i=r;i<r+3;i++)
            {
                for(int j=c;j<c+3;j++)
                {
                    if(board[i][j]!='.')
                    {
                        if(mp[board[i][j]]>0)
                        return false;
                        mp[board[i][j]]++;
                    }
                }
            }
            }
        }
        return true;

    }
};
