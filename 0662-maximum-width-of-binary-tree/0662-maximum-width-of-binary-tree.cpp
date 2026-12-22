class Solution {
public:
    typedef unsigned long long ll;

    int widthOfBinaryTree(TreeNode* root) {

        if(root == nullptr)
            return 0;

        queue<pair<TreeNode*, ll>> que;
        que.push({root, 0});

        int maxWidth = 0;

        while(!que.empty()) {

            ll L = que.front().second;
            ll R = que.back().second;

            maxWidth = max(maxWidth, (int)(R-L+1));

            int n = que.size();

            while(n--) {

                TreeNode* curr = que.front().first;

                ll idx = que.front().second - L;

                que.pop();

                if(curr->left)
                    que.push({curr->left, 2*idx+1});

                if(curr->right)
                    que.push({curr->right, 2*idx+2});
            }
        }

        return maxWidth;
    }
};