
class Solution {
public:
    vector<int> nums;

    void inorder(TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        inorder(root->left);
        nums.push_back(root->val);
        inorder(root->right);
    }

    vector<int> findMode(TreeNode* root) {

        inorder(root);

        vector<int> ans;

        int count = 1;
        int maxCount = 1;

        ans.push_back(nums[0]);

        for (int i = 1; i < nums.size(); i++) {

            if (nums[i] == nums[i - 1]) {
                count++;
            }
            else {
                count = 1;
            }

            if (count > maxCount) {
                maxCount = count;
                ans.clear();
                ans.push_back(nums[i]);
            }
            else if (count == maxCount) {
                ans.push_back(nums[i]);
            }
        }

        return ans;
    }
};
