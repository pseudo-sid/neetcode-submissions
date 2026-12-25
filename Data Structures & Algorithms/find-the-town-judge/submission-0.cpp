class Solution {
    /*
        X1  X2  X3
          \ | /
            J
    */
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> delta(n, 0);

        for(vector<int> t: trust){
            delta[t[0]-1]--;
            delta[t[1]-1]++;
        }

        for(int i = 0; i < n; i++)
            if(delta[i] == n-1)
                return i+1;
        
        return -1;
        
    }
};