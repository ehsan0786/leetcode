class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> rmin;
        for(int i=0;i<m;i++){
            int rmini = INT_MAX;
            for(int j=0;j<n;j++){
                rmini = min(rmini,matrix[i][j]);
            }
            rmin.push_back(rmini);
        }

        vector<int> cmax;
        for(int j=0;j<n;j++){
            int cmixi = INT_MIN;
            for(int i=0;i<m;i++){
                cmixi = max(cmixi,matrix[i][j]);
            }
            cmax.push_back(cmixi);
        }

        vector<int>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==rmin[i] && matrix[i][j] == cmax[j]){
                    ans.push_back(matrix[i][j]);
                }
            }
        }
        return ans;

    }
};