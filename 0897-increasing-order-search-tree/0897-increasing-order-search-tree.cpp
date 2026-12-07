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
    void inorder(TreeNode* root , vector<int>&nums){
        if(root == nullptr){
            return;
        }
        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right, nums);
    }

    TreeNode* tree( vector<int>&nums, int i){
        if(i == nums.size()){
            return nullptr;
        }
        TreeNode* node = new TreeNode(nums[i]);
        node->right = tree(nums, i+1);
        return node;
    }
    TreeNode* increasingBST(TreeNode* root) {
        vector<int>nums;
        inorder(root, nums);
        return tree(nums,0);
    }
};