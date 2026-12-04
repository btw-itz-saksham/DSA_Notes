#include<iostream>
using namespace std;

//binary search tree is a binary tree in which for each node, 
//the value of all the nodes in the left subtree is less than the value of the node and 
//the value of all the nodes in the right subtree is greater than the value of the node.

//building  a bst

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


Node* insert(Node* root, int data){
    if(root == NULL){
        root = new Node(data);
        return root;
    }
    if(data < root->data){
        root->left = insert(root->left,data);
    }
    else{
        root->right = insert(root->right,data);
    }

    return root;    
}


Node* buildBST(int arr[] , int n){
    Node* root = NULL;

    for(int i=0;i<n;i++){
        root = insert(root,arr[i]);
    }

    return root;
}


//search in a bst
//time complexity: O(h) where h is the height of the tree ; avg case: O(log n) ; worst case: O(n)
bool search(Node* root, int key){
    if(root == NULL){
        return false;
    }
    if(root->data == key){
        return true;
    }
    else if(key < root->data){              // left subtree
        return search(root->left,key);
    }
    else{
        return search(root->right,key);       // right subtree
    }
}


//delete a node in a bst

//1st case - laf node (no child) - just delete the node
Node* deleteNode(Node* root, int key){
    if(root == NULL){
        return NULL;
    }
    if(key < root->data){
        root->left = deleteNode(root->left,key);
    }
    else if(key > root->data){
        root->right = deleteNode(root->right,key);
    }
    else{       // node to be deleted found
        //1st case - leaf node
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }
        //2nd case - one child
        if(root->left == NULL || root->right == NULL){
            return root->left ? root->right : root->left;
        }
        //3rd case - two children
        Node* temp = root->right;          // find the inorder successor (smallest(leftmost node) in the right subtree)
        while(temp->left != NULL){         // condition for the Inorder Successor
            temp = temp->left;
        }
        root->data = temp->data;           // copy the inorder successor's content to this(deleting) node
        root->right = deleteNode(root->right,temp->data);      // delete the inorder successor
        return root;
    }
    return root;
}



void inorder(Node* root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}


int main(){

    int arr[] = {5, 1, 3, 4, 2, 7, 6, 8};
    int arr2[] = {8,5,3,1,4,6,10,11,14};
    int n = sizeof(arr)/sizeof(arr[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);


    Node* root = buildBST(arr2,n2);

    buildBST(arr2,n2);
    cout<<"Inorder traversal of the BST is: ";
    inorder(root);


    cout<<endl;
    cout<<search(root,10);
    cout<<endl;

    deleteNode(root,4);
    cout<<"Inorder traversal of the BST is: ";
    inorder(root);



    return 0;
}