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
    void preorder(TreeNode* root, vector<TreeNode*>& nums) {
        if (root == nullptr) {
            return;
        }

        nums.push_back(root);
        preorder(root->left, nums);
        preorder(root->right, nums);
    }

    void flatten(TreeNode* root) {
        vector<TreeNode*> nums;
        preorder(root, nums);

        for (int i = 0; i + 1 < nums.size(); i++) {
            nums[i]->left = nullptr;
            nums[i]->right = nums[i + 1];
        }

        if (!nums.empty()) {
            nums.back()->left = nullptr;
            nums.back()->right = nullptr;
        }
    }
};