class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int> orderIdx(26);
        for(int i = 0; i < 26; i++)
            orderIdx[order[i]-'a'] = i;

        for(int i = 0; i < words.size()-1; i++){
            int j = 0;
            while(j < words[i].size()){

                if(j == words[i+1].size() or orderIdx[words[i][j]-'a'] > orderIdx[words[i+1][j]-'a'])
                    return false;
                if(words[i][j] != words[i+1][j])
                    break;
                j++;
            }
        }

        return true;
    }
};