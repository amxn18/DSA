#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};


class Solution{
	public:
        void dfs(TreeNode* node, vector<vector<int>>& ans, vector<int>& path){
            if(node == NULL) return;
            path.push_back(node->data);
            if(node->left == NULL && node->right == NULL) ans.push_back(path);
            else{
                dfs(node->left, ans, path);
                dfs(node->right, ans, path);
            }
            path.pop_back(); // Empty path vector while backtracking.
        }
		vector<vector<int>> allRootToLeaf(TreeNode* root) {
            vector<vector<int>> ans;
            vector<int> path;
            dfs(root, ans, path);
            return ans;
		}
};