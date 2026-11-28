#include<iostream>
using namespace std;

class Node{
public:
    int data, height;
    Node*left,*right;

    Node(int val){
        data=val;
        height=0;
        left=right=NULL;
    }
};
class AVL{
private:
    Node* root;

    int getHeight(Node *root){
        if(root==NULL){
            return -1;
        }
        return root->height;
    }
    void UpdateHeight(Node* root){
        int left=getHeight(root->left);
        int right=getHeight(root->right);

        if(left>right){
            root->height=1+left;
        }
        else{
            root->height=1+right;
        }
    }
    int getBF(Node* root){
        if(root==NULL){
            return 0;
        }
        return (getHeight(root->left) - getHeight(root->right));
    }
    Node* rotateRight(Node* UnbalNode){
        Node* EBR=UnbalNode->left;
        Node* rightSubTree=EBR->right;
        EBR->right=UnbalNode;
        UnbalNode->left=rightSubTree;


        UpdateHeight(UnbalNode);
        UpdateHeight(EBR);
        return EBR;

    }
    Node * rotateLeft(Node* UnbalNode){
        Node* EBR=UnbalNode->right;
        Node* leftSubTree=EBR->left;
        EBR->left=UnbalNode;
        UnbalNode->right=leftSubTree;

        
        UpdateHeight(UnbalNode);
        UpdateHeight(EBR);
        return EBR;
    }
    Node* Insert(Node* root,int val){
        if(root==NULL){
            return new Node(val);
        }
        if(val<root->data){
            root->left=Insert(root->left,val);
        }
        else if(val>root->data){
            root->right=Insert(root->right,val);
        }
            UpdateHeight(root);
            int balance=getBF(root);

            //case 1 LL
            if(balance >1 && getBF(root->left)>=0){
                return rotateRight(root);
            }
            //case2: LR
            if(balance>1 && getBF(root->left)<0){
                root->left=rotateLeft(root->left);
                return rotateRight(root);
            }
            //case3: RR
            if(balance <-1 && getBF(root->right)<=0){
                return rotateLeft(root);
            }
            //case4: RL
            if(balance <-1 && getBF(root->right)>0){
                root->right=rotateRight(root->right);
                return rotateLeft(root);
            }
            return root;
        
    }
    Node* findMin(Node* root){
        while(root->left!=NULL){
            root=root->left;
        }
        return root;
    }
    Node* removeNode(Node* root,int val){
        if(root==NULL){
            return NULL;
        }
        if(val<root->data){
            root->left=removeNode(root->left,val);
        }
        else if(val>root->data){
            root->right=removeNode(root->right,val);
        }
        else{
            if(root->left==NULL){
                Node*temp=root->right;
                delete root;
                return temp;
            }
            if(root->right==NULL){
                Node*temp=root->left;
                delete root;
                return temp;
            }
            else{
                Node* temp=findMin(root->right);
                root->data=temp->data;
                root->right=removeNode(root->right,temp->data);
            }
        }
        UpdateHeight(root);
        int balance=getBF(root);

        if(balance >1 && getBF(root->left)>=0){
            return rotateRight(root);
        }
        if(balance>1 && getBF(root->left)<0){
            root->left=rotateLeft(root->left);
            return rotateRight(root);
        }
        if(balance <-1 && getBF(root->right)<=0){
            return rotateLeft(root);
        }
        if(balance <-1 && getBF(root->right)>0){
            root->right=rotateRight(root->right);
            return rotateLeft(root);
        }
        return root;
    }
    void display(Node*root,int space=0){
        if(root==NULL){
            return;
        }
        space+=6;
        display(root->right,space);
        cout<<endl;
        for(int i=6;i<space;i++){
            cout<<" ";
        }
        cout<<root->data<<endl;
        display(root->left,space);

    }
    Node* findMax(Node* root){
        while(root!=NULL && root->right!=NULL){
            root=root->right;
        }
        return root;
    }
    Node* findValue(Node* root,int val){
        if(root==NULL){
            return NULL;
        }
        if(root->data==val){
            return root;
        }
        if(val<root->data){
            return findValue(root->left,val);
        }
        else{
            return findValue(root->right,val);
        }
    }
    void DeleteTree(Node* tree){
        if(tree==NULL){
            return;
        }
        DeleteTree(tree->left);
        DeleteTree(tree->right);

        delete tree;
    }
    public:
     AVL(){
        root=NULL;
    }
    void Insert(){
        int val;
        int n;
        cout<<"Enter the Number of Values You want to insert:"<<endl;
        cin>>n;
        for(int i=0;i<n;i++){
            cout<<"Enter Val: "<<endl;
            cin>>val;

           root= Insert(root,val);
        }
    }
    void Delete(){
        int val;
        cout<<"Enter the Value you wanna Delete!"<<endl;
        cin>>val;
        root=removeNode(root,val);
    }
    void display(){
        if(root==NULL){
            return;
        }
        cout<<"AVL TREE"<<endl;
        display(root);
        cout<<endl;
    }
    void findMin(){
        if(root==NULL){
            return;
        }
        Node* min=findMin(root);
        cout<<"Min val is : "<<min->data<<endl;
    }
    void findMax(){
        if(root==NULL){
            return;
        }
        Node* Max=findMax(root);
        cout<<"MAx Value in AVL Tree is: "<<Max->data<<endl;
    }
    void search(){
        if(root==NULL){
            return;
        }
        int val;
        cout<<"Enter the Value you want to search: "<<endl;
        cin>>val;
        bool found=findValue(root,val);
        if(found==true){
            cout<<"Value Is present in the Tree"<<endl;
        }
        else{
            cout<<"Value is Not Present!!"<<endl;
        }
    }
    void DeleteTree(){
        if(root==NULL){
            return;
        }
        DeleteTree(root);
        root=NULL;
        cout<<"Tree Deleted Successfully"<<endl;
    }


};
int main(){
    AVL tree;
    int choice;

    while(true){
        cout<<"******************** ADT AVL TREE ********************"<<endl;
        cout<<"Enter Your Choice"<<endl;
        cout<<"\t1- Insert in AVL"<<endl;
        cout<<"\t2- Display AVL"<<endl;
        cout<<"\t3- Delete a Node AVL"<<endl;
        cout<<"\t4- Delete Tree"<<endl;
        cout<<"\t5- Find Minimum Val in AVL "<<endl;
        cout<<"\t6- Find MAximum Valur in AVL tree"<<endl;
        cout<<"\t7- Search a value in AVL Tree"<<endl;
        cout<<"\t8- Exit"<<endl;
        cin>>choice;

        switch(choice){
            case 1:{
                tree.Insert();
                break;
            }
            case 2:{
                tree.display();
                break;
            }
            case 3:{
                tree.Delete();
                break;
            }
            case 4:{
                tree.DeleteTree();
                break;
            }
            case 5:{
                tree.findMin();
                break;
            }
            case 6:{
                tree.findMax();
                break;
            }
            case 7:{
                tree.search();
                break;
            }
            case 8:{
                cout<<"Exiting"<<endl;
                return 0;
            }
            default:{
                cout<<"Invalid Choice!"<<endl;
            }
        }
    }
    return 0;
}