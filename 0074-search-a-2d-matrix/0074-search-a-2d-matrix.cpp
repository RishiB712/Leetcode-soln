class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size(),n=matrix[0].size();
        int a=0,b=m*n-1;
        while(a<=b)
        {
            int md=a+(b-a)/2;
            if(matrix[md/n][md%n]==target)
            return true;
            else if(matrix[md/n][md%n]<target)
            a=md+1;
            else
            b=md-1;
        }
        return false;
    }
};