#include <bits/stdc++.h>

using namespace std;


struct Node{
    int data;
    Node *left;
    Node *right;
};

Node *NewNode(int data){
    Node *node = new Node();
    node->data = data;
    node->left = node->right = nullptr;
    return node;
}


void BreadthFirstSearch(Node *root){
    queue<Node*> nodeQ;
    nodeQ.push(root);
    
    if (root->left != nullptr){
        nodeQ.push(root->left);
    }

}
void DepthFirstSearchRecursive(){

}
void DepthFirstSearch(){

}


int main(){
    Node *root = nullptr;
    
    
}