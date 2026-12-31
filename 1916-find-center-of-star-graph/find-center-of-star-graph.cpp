class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> conn(n + 2, 0);

        for( auto& edge : edges ) {
            conn[edge[0]]++;
            conn[edge[1]]++;
            // cout << edge[0] << " " << edge[1] << " ";
            // cout << edge[0] << "->" << conn[edge[0]] << " " << edge[1] << "->" << conn[edge[1]] << " ";
        }

        pair ans = {conn[1], 1};
        for( int i = 2 ; i <= n + 1 ; i++ ) {
            // cout << endl;
            // cout << conn[i] << " comp " << ans.first << endl;
            if(conn[i] > ans.first) {
                ans.first = conn[i];
                ans.second = i;
            }
        }

        return ans.second;
    }
};