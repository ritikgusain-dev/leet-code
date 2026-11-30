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
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==nullptr) return ans;
        queue<TreeNode*>q; // since the queue is storing the nodes itself , not the value only
        q.push(root);
        while(!q.empty()){
            int size = q.size(); // size of the queue will vary since the number of nodes at each level will be different, so jabtak kisi bhi ek particular level ke har node ke left and right child queue m push nai ho jaate , loop will iterate
            vector<int>chotu; // additional vector to store all the nodes at a particular level collectively in the complete iteration of 1 level , after that this vector will be made again and store the nodes collectively from next level.
            for(int i=0;i<size;i++){
            TreeNode*node = q.front(); // keep removing the topmost node jabtak q.size reach nai hojata for any level, and then process the children of every popped node and push'em again into the queue
            q.pop();
            if(node->left!=nullptr) q.push(node->left);
            if(node->right!=nullptr) q.push(node->right);
            chotu.push_back(node->val);
            } // push all the collected nodes from 1 level all together into the ans
            ans.push_back(chotu);
        }
        return ans;
    }
};