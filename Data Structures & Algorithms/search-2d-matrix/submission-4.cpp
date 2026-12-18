class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size(),n=matrix[0].size();
        int l=0,u=m*n-1;
        while(l<=u)
        {
            int mid=l+(u-l)/2;
            if(matrix[mid/n][mid%n]==target)
            return true;
            else if(matrix[mid/n][mid%n]<target)
            l=mid+1;
            else
            u=mid-1;
        }
        return false;
        
    }
};
