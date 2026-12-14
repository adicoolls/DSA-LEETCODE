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
    void inorder(TreeNode*root, vector<int>&nums){
        if(root == nullptr){
            return ;
        }
        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right, nums);
    }
    int minDiffInBST(TreeNode* root) {
        vector<int>nums;
        inorder(root, nums);
        int ans = INT_MAX;

        int i = 0;
        for(int j = 1; j<nums.size(); j++){
            ans = min(ans, nums[j] - nums[i]);
            i++;
        }
        return ans;
    }
};