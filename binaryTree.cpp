#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val=val;
        left=right=NULL;
    }
};
static int i=-1;
Node* buildTree(vector<int> PreVector){
    i++;
    if(PreVector[i]==-1){
        return NULL;
    }
    Node* temp=new Node(PreVector[i]);
    temp->left=buildTree(PreVector);
    temp->right=buildTree(PreVector);
    return temp;


}
void PreOrderTraversal(Node* temp){
    if(temp==NULL){
        return ;
    }
    cout<<temp->val<<" ";
    PreOrderTraversal(temp->left);
    PreOrderTraversal(temp->right);
}
int main(){
    vector<int> PreVector={1,2,-1,4,-1,-1,7,8,-1,-1,9,-1,-1};
    Node* a=buildTree(PreVector);
    PreOrderTraversal(a);

    
}