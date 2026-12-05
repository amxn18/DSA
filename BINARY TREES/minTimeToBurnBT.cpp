#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

// TC = O(N), SC = O(N)

class Solution {
public:
    unordered_map<Node*, Node*> parent;
    Node* targetNode = NULL;
    void inorder(Node* root, int target) {
        if(root == NULL) return;
        if(root->data == target) targetNode = root;

        if(root->left) parent[root->left] = root;
        inorder(root->left, target);
        if(root->right) parent[root->right] = root;
        inorder(root->right, target);
    }

    int BFS(Node* start) {
        queue<Node*> q;
        unordered_set<Node*> visited;

        q.push(start);
        visited.insert(start);

        int minTime = 0;
        while(!q.empty()) {
            int n = q.size();
            bool burned = false;
            while(n--) {
                Node* curr = q.front();
                q.pop();

                // Left child
                if(curr->left && !visited.count(curr->left)) {
                    burned = true;
                    visited.insert(curr->left);
                    q.push(curr->left);
                }

                // Right child
                if(curr->right && !visited.count(curr->right)) {
                    burned = true;
                    visited.insert(curr->right);
                    q.push(curr->right);
                }

                // Parent
                if(parent.count(curr) &&
                   !visited.count(parent[curr])) {
                    burned = true;
                    visited.insert(parent[curr]);
                    q.push(parent[curr]);
                }
            }

            if(burned) minTime++;
        }

        return minTime;
    }

    int minTime(Node* root, int target) {
        targetNode = NULL;
        inorder(root, target);
        if(targetNode == NULL) return 0;
        return BFS(targetNode);
    }
};
