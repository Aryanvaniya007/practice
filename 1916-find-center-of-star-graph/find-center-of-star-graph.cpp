class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a = edges[0][0];
        int b = edges[0][1];
        //if a also appears in the second edge, its the center: otherwise b is
        return (a==edges[1][0] || a==edges[1][1] ? a:b);
    }
};