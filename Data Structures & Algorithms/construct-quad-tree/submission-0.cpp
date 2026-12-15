/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node* merge(vector<vector<int>>& grid, int r1, int c1, int r2, int c2){
        if(r1 == r2 and c1 == c2)
            return new Node(grid[r1][c1], true);
        
        int mid1 = (r1 + r2)/2;
        int mid2 = (c1 + c2)/2;

        vector<vector<int>> quadrants = {{r1, c1, mid1, mid2},
                                 {r1, mid2+1, mid1, c2},
                                 {mid1+1, c1, r2, mid2},
                                 {mid1+1, mid2+1, r2, c2}};
        
        vector<Node*> quadEvals;


        for(vector<int> quad: quadrants){
            quadEvals.push_back(merge(grid, quad[0], quad[1], quad[2], quad[3]));
        }

        for(int i = 0; i < 3; i++){
            if(not (quadEvals[i]->val == quadEvals[i+1]->val and quadEvals[i]->isLeaf and quadEvals[i+1]->isLeaf))
                return new Node(quadEvals[0], false, quadEvals[0], quadEvals[1], quadEvals[2], quadEvals[3]);
        }

        return quadEvals[0];
    }

    Node* construct(vector<vector<int>>& grid) {
        int n = grid.size();
        return merge(grid, 0, 0, n-1, n-1);
    }
};