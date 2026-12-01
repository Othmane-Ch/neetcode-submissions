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
    // Time  : O(n²logn)
    // Space : O(logn)
    Node* construct(vector<vector<int>>& grid) {
        auto dfs = [&] (this auto&& self, int r, int c, int n) -> Node*
        {
            bool sameVal = true;
            for(int i = 0; i < n; ++i)
            {
                for(int j = 0; j < n; ++j)
                {
                    if(grid[r][c] != grid[r + i][c + j])
                    {
                        sameVal = false; 
                        break;
                    }
                }
            }
            Node * node = new Node(grid[r][c], sameVal);
            if(!sameVal)
            {
                node->isLeaf = false;
                node->topLeft = self(r, c, n / 2);
                node->topRight = self(r, c + n/2, n / 2);
                node->bottomLeft = self(r + n/2, c, n / 2);
                node->bottomRight = self(r + n/2, c + n/2, n / 2);
            }
            return node;
        };

        return dfs(0, 0, grid.size());
    }
};