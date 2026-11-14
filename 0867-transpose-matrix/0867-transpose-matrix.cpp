class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        vector<vector<int>> sol;
        vector<int> part;
        for(int i=0; i<matrix[0].size(); i++){
            for (int j=0; j<matrix.size();j++){
                part.push_back(matrix[j][i]);
            }
            sol.push_back(part);
            part.clear(); 
        }
        return sol;
    }
};