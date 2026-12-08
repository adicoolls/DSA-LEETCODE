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
    vector<int> largestValues(TreeNode* root) {
        if(root == nullptr){
            return {};
        }
        queue<TreeNode*>q;
        q.push(root);

        vector<int>ans;
        while(!q.empty()){
            int levelsize = q.size();
            int largest = INT_MIN;
            for(int i=0; i<levelsize; i++){
                TreeNode* node = q.front();
                q.pop();

                if(node->val > largest ){
                    largest = node->val;
                }

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);

            }
            ans.push_back(largest);

        }
        return ans;
    }
};