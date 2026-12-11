class Solution {
public:
    bool searchmatrix(vector<int>& matrix, int target){
        int j= matrix.size(), i(0);
            auto itr = lower_bound(matrix.begin(), matrix.end(), target);
            if(*itr == target)
                return true;
            else
                return false;

    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = matrix.size(),j = matrix[0].size()-1;
        cout<<"the value of j is"<<j<<endl;
        bool flag = false;
        for(int i =0;i<r;i++){
            cout<<"the valye is "<<matrix[i][0]<<"seocnd balye"<<matrix[i][j]<<endl;
            if(target >= matrix[i][0] && target <= matrix[i][j])
            {
                return searchmatrix(matrix[i], target);
            }
               
        }
        return false;

    }
};
