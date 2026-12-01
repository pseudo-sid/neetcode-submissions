class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int n = heights.size();
        int ans = 0;

        for(int i = 0; i <= n; i++){
            while(not st.empty() and (i == n or heights[st.top()] >= heights[i])){
                int height = heights[st.top()];
                st.pop();

                int width = (st.empty() ? i : i-st.top()-1);
                ans = max(ans, height * width);
            }

            st.push(i);
        }

        return ans;
    }
};
