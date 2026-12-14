// 171. Binary Tree Right Side View
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
// Time Complexity: O(n) where n is the number of nodes in the binary tree. we visit each node once during the BFS traversal.
// Space Complexity: O(n) where n is the number of nodes in the binary tree. In the worst case, we may have to store all nodes at a level in the queue.
vector<int> rightSideView(TreeNode* root) { 

    vector<int>ans; 

    queue<TreeNode*>q;

    if(root == nullptr){
        return ans;
    }
    q.push(root); 


    // BFS Traversal
    while(!q.empty()){
        int levelSize = q.size(); 

        // Process current level
            for (int i = 0; i < levelSize; i++) {

                TreeNode* node = q.front();
                q.pop();

                // Last node of current level
                if (i == levelSize - 1) {
                    ans.push_back(node->val);
                }

                // Push left child 
                if (node->left != nullptr) {
                    q.push(node->left);
                }

                // Push right child
                if (node->right != nullptr) {
                    q.push(node->right); 
                } 
            }
    }

    return ans;

}