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
    void inorder(TreeNode* root, vector<int>& nums){
        if(root == nullptr){
            return ;
        }
        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right, nums);
    }

    int rangeSumBST(TreeNode* root, int low, int high) {
        vector<int>nums;
        inorder(root, nums);
        int count = 0;
        for(int i = 0; i<nums.size(); i++){
            if(nums[i] >= low && nums[i] <= high){
              count +=nums[i];
            }
        }
        return count;
    }
};