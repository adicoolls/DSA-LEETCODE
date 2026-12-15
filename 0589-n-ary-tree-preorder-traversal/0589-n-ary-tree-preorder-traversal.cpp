/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    void dfs(Node* root, vector<int>&nums){
        if(root == nullptr){
            return;
        }
        nums.push_back(root->val);
        for(Node* child : root->children){
            dfs(child, nums);
        }
    }
    vector<int> preorder(Node* root) {
        vector<int>nums;
        dfs(root,nums);
        return nums;
    }
};