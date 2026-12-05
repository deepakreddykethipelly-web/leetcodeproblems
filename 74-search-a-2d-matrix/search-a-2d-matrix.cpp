class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int start=0;
        int row=matrix.size();
        int col=matrix[0].size();
        int end=row*col-1;
        while(end>=start)
        {
            int mid=start+(end-start)/2;
            if(matrix[mid/col][mid%col]==target)
            return true;
            else if(matrix[mid/col][mid%col]<target)
            start=mid+1;
            else if(matrix[mid/col][mid%col]>target)
            end=mid-1;
        }
        return false;
    }
};