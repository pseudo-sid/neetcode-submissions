#define p pair<string, int>
class Solution {
public:
    string decodeString(string s) {
        vector<p> st;
        string curr = "";
        int k = 0;

        for(char c: s){
            if(isdigit(c))
                k = k * 10 + (c-'0');
            else if(c == '['){
                st.push_back({curr, k});
                curr = "";
                k = 0;
            }
            else if(c == ']'){
                string temp = curr;
                curr = st.back().first;
                int count = st.back().second;
                st.pop_back();
                while(count--)
                    curr += temp;
            }
            else
                curr += string(1, c);
        }

        return curr;
    }
    
    
};