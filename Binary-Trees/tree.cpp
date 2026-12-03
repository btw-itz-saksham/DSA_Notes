#include<iostream>
#include<vector>
using namespace std;

//Binary-tree is a heirarchical data structure in which each node has at most two children, which are referred to as the left child and the right child.

//building a tree from preorder
//time complexity: O(n) where n is the number of nodes in the tree

class Node{
public:
    int data;
    Node* left;
    Node* right;
    
    Node(int data){
        this->data = data;
        left = right = NULL;
    }
};

static int idx = -1;

Node* BuildTree(vector <int>nodes){         //returns the root pointer of the tree
    idx++;

    if(nodes[idx] == -1){
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);
    
    currNode->left = BuildTree(nodes);           // left subtree
    currNode->right = BuildTree(nodes);          // rigth subtree

    return currNode;
}

//preorder traversal of the tree (root->left->right)
void Preorder(Node* root){
    if(root == NULL){
        return;
    }

    cout<<root->data<<" ";
    Preorder(root->left);
    Preorder(root->right);

}


//inorder traversal of the tree (left->root->right)
void Inorder(Node* root){
    if(root == NULL){
        return;
    }
    Inorder(root->left);
    cout<<root->data<<" ";
    Inorder(root->right);

}


//postorder traversal of the tree (left->right->root)
void Postorder(Node* root){
    if(root == NULL){
        return;
    }
    Postorder(root->left);
    Postorder(root->right);
    cout<<root->data<<" ";
}

int main(){

    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = BuildTree(nodes);
    cout<<"Root of the tree is: "<<root->data<<endl;

    cout<<"Preorder traversal of the tree is: ";
    Preorder(root);
    cout<<endl;

    cout<<"Inorder traversal of the tree is: ";
    Inorder(root);
    cout<<endl;

    cout<<"Postorder traversal of the tree is: ";
    Postorder(root);
    cout<<endl;

    return 0;
}