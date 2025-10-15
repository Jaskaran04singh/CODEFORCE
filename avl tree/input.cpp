#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data,hight;
    node* left;
    node*right;
    node(int val){
        data=val;
        hight=1;
        left=NULL;
        right=NULL;
    }
};
int geth(node* root){
    if(!root){
        return 0;
    }
    return root->hight;
}
int getbalance(node*root){
    return geth(root->left)-geth(root->right);
}
node * leftrot(node*root){
    node *child=root->right;
    node* childl=child->left;
    child->left=root;
    root->right=childl; 
    root->hight=1+max(geth(root->left),geth(root->right));
    child->hight=1+max(geth(child->left),geth(root->right));
    return child;
}
node * rightrot(node*root){
    node *child=root->left;
    node* childr=child->right;
    child->right=root;
    root->left=childr; 
    root->hight=1+max(geth(root->left),geth(root->right));
    child->hight=1+max(geth(child->left),geth(root->right));
    return child;
}
node* input(node*root,int val){
    if(!root){
        return new node(val);
    }
    if(root->data>val){
        root->left=input(root->left,val);
    }
    else  if(root->data<val){
        root->right=input(root->right,val);
    }
    else{
        return root;
    }
    root->hight=1+max(geth(root->right),geth(root->left));

    int balance=getbalance(root);
    if(balance>1 && val<root->left->data){
        return  rightrot(root);
    }
    else if(balance>1 && val>root->left->data){
        root->left= leftrot(root->left);
        return rightrot(root);
    }
    else if(balance<-1 && val<root->right->data){
        root->right=rightrot(root->right);
        return leftrot(root);
    }
    else if(balance<-1 && val>root->right->data){
        return leftrot(root);
    }
    else{
        return root;
    }
}
void inorder(node* root){
    if(!root){
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main(){
    node*root=NULL;
    root=input(root,10);
    root=input(root,16);
    root=input(root,15);
    root=input(root,14);
    root=input(root,19);
    root=input(root,18);
    root=input(root,17);
    root=input(root,14);
    root=input(root,11);
    root=input(root,12);
    root=input(root,13);
    root=input(root,20);
    inorder(root);
    return 0;
}