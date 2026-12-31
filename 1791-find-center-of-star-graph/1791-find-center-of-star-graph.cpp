class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //  return A[0][0] == A[1][0] || A[0][0] == A[1][1] ? A[0][0] : A[0][1];
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
    }
};