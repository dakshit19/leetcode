class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int res= -1;
        int maxcnt= 0;
        int n= edges.size();
        int m= edges[0].size();
        vector<int> degree(n+2, 0);
        for (int i=0;i<n;i++) {
            for (int j=0;j<m;j++) {
                int node= edges[i][j];
                degree[node]++;
                if (degree[node] > maxcnt) {
                    res= node;
                    maxcnt= degree[node];
                }
            }
        }
        return res;
    }
};