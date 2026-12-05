#include <bits/stdc++.h>
using namespace std;

// LC 222
struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    int solve(TreeNode* root, int& ctr){
        if(root == NULL) return 0;
        ctr++;
        solve(root->left, ctr);
        solve(root->right, ctr);
        return ctr;
    }
    int countNodes(TreeNode* root) {
        int ctr = 0;
        return solve(root, ctr);
    }
};

// Above code gives Restricted function error in leetcode, so we can use below code to avoid that error

class Solution {
public:
    int countNodes(TreeNode* root) {
        if(root == NULL) return 0;
        int lh = 0, rh = 0;
        TreeNode* left = root;
        TreeNode* right = root;

        while(left) {
            lh++;
            left = left->left;
        }
        while(right) {
            rh++;
            right = right->right;
        }

        if(lh == rh) return pow(2, lh) - 1;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
