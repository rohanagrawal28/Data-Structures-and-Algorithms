#include <iostream>
#include <bits/stdc++.h>

using namespace std;

struct Node{
    Node* left;
    Node* right;
    int data;

    Node(int val) {
        data=val;
        right=left=nullptr;
    }
};

void preorder(Node* root, vector<int> &ans) {
    if(root==nullptr) {
        return;
    }
    ans.push_back(root->data);
    preorder(root->left,ans);
    preorder(root->right,ans);
}

vector<int> iterativePreorder(Node* root) {
    vector<int> result;
    if(root==nullptr) {return result;}
    stack<Node*> st;
    st.push(root);
    while(!st.empty()) {
        root=st.top();
        st.pop();
        result.push_back(root->data);
        if(root->right!=nullptr) {st.push(root->right);}
        if(root->left!=nullptr) {st.push(root->left);}
    }
    return result;
}

void inorder(Node* root, vector<int> &ans) {
    if(root==nullptr) {
        return;
    }
    inorder(root->left,ans);
    ans.push_back(root->data);
    inorder(root->right,ans);
}

vector<int> iterativeInorder(Node* root) {
    vector<int> result;
    stack<Node*> st;
    Node* node = root;
    while(true) {
        if(node!=nullptr) {
            st.push(node);
            node = node->left;
        }
        else {
            if(st.empty()) {break;}
            node = st.top();
            st.pop();
            result.push_back(node->data);
            node = node->right;
        }
    }
    return result;
}

void postorder(Node* root, vector<int> &ans) {
    if(root==nullptr) {
        return;
    }
    postorder(root->left,ans);
    postorder(root->right,ans);
    ans.push_back(root->data);
}

vector<int> iterativePostorder(Node* root) {
    vector<int> result;
    if(root==nullptr) {return result;}
    stack<Node*> st;
    st.push(root);
    while(!st.empty()) {
        root=st.top();
        st.pop();
        if(root->right!=nullptr) {st.push(root->right);}
        if(root->left!=nullptr) {st.push(root->left);}
        result.push_back(root->data);
    }
    return result;
}

vector<int> traverse(Node* root) {
    vector<int> result;
    postorder(root,result);
    return result;
}

vector<vector<int>> levelorder(Node* root) {
    vector<vector<int>> ans;
    if(root==nullptr) {return ans;}
    queue<Node*> q;
    q.push(root);
    while(!q.empty()) {
        int size=q.size();
        vector<int> level;
        for(int i=0;i<size;i++) {
            Node* node = q.front();
            q.pop();
            if(node->left != nullptr) {q.push(node->left);}
            if(node->right != nullptr) {q.push(node->right);}
            level.push_back(node->data);
        }
        ans.push_back(level);
    }
    return ans;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    //vector<int> result = traverse(root);
    vector<int> result = iterativeInorder(root);

    for(int val : result) { 
        cout << val << ' ';
    }
    return 0;
}