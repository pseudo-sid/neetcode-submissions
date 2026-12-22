class Solution {
    class TrieNode{
        public:
            bool isWord;
            unordered_map<char, TrieNode*> children;

            TrieNode(): isWord(false){}
    };
    
    TrieNode* buildTrie(vector<string>& words){
        TrieNode* root = new TrieNode();

        for(string word: words){
            TrieNode* curr = root;
            for(int i = 0; i < word.length(); i++){
                if(curr->children.find(word[i]) == curr->children.end())
                    curr->children[word[i]] = new TrieNode();
                
                curr = curr->children[word[i]];
            }
            curr->isWord = true;
        }
        
        return root;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        
        TrieNode* root = buildTrie(words);
        vector<string> ans;
        vector<int> dirs = {1, 0, -1 ,0, 1};

        auto dfs = [&](this auto&& self, int i, int j, TrieNode* curr, string& word){
            if(i < 0 or j < 0 or i >= board.size() or j >= board[0].size() 
            or board[i][j] == '#' or not curr->children.count(board[i][j]))
            return;
            
            
            curr = curr->children[board[i][j]];
            char temp = board[i][j];
            word.push_back(temp);
            if(curr->isWord){
                ans.push_back(word);
                curr->isWord = false;
            }

            board[i][j] = '#';

            for(int k = 0; k < 4; k++){
                self(i+dirs[k], j+dirs[k+1], curr, word);
            }

            word.pop_back();
            board[i][j] = temp;
        };

        for(int i = 0; i < board.size(); i++)
            for(int j = 0; j < board[0].size(); j++){
                string word;
                dfs(i, j, root, word);
            }
        
        return ans;
    }
};
