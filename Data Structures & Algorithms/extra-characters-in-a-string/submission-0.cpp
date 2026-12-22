class Solution {
    class TrieNode{
        public:
            bool isWord;
            unordered_map<char, TrieNode*> children;

            TrieNode(): isWord(false) {}
    };

    TrieNode* buildTrie(vector<string>& dictionary){
        TrieNode* root = new TrieNode();
        for(string word: dictionary){
            TrieNode* curr = root;
            for(char c: word){
                if(curr->children.find(c) == curr->children.end())
                    curr->children[c] = new TrieNode();
                curr = curr->children[c];
            }
            curr->isWord = true;
        }
        return root;
    }

public:
    int minExtraChar(string s, vector<string>& dictionary) {
        TrieNode* root = buildTrie(dictionary);
        int ans = 0;

        int n = s.length();
        vector<int> dp(n+1, 0);

        for(int i = n-1; i >= 0; i--){
            dp[i] = 1 + dp[i+1];
            TrieNode* curr = root;

            for(int j = i; j < n; j++){
                if(not curr->children.count(s[j]))
                    break;
                curr = curr->children[s[j]];
                if(curr->isWord)
                    dp[i] = min(dp[i], dp[j+1]);
            }
        }

        return dp[0];

    }
};