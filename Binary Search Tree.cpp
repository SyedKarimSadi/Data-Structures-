#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node* left;
		Node* right;
	Node(int val){
		data=val;
		left=right=NULL;
	}
};
class Tree{
	private:
		Node* root;
		
		Node* insert(Node* root,int val){
		if(root==NULL){
			return new Node(val);
		}
		if(val<root->data){
			root->left=insert(root->left,val);
		}
		else{
			root->right=insert(root->right,val);
		}
		return root;
	}
	void Preorder(Node* root){
		if(root==NULL){
			return;
		}
		cout<<root->data<<" ";
		Preorder(root->left);
		Preorder(root->right);
	}
	void Inorder(Node* root){
		if(root==NULL){
			return;
		}
		Inorder(root->left);
		cout<<root->data<<" ";
		Inorder(root->right);
	}
	void Postorder(Node* root){
		if(root==NULL){
			return;
		}
		Postorder(root->left);
		Postorder(root->right);
		cout<<root->data<<" ";
	}
	Node* search(Node* root,int val){
		if(root==NULL){
			return NULL;
		}
		if(val==root->data){
			return root;
		}
		if(val<root->data){
			return search(root->left,val);
		}
		else{
			return search(root->right,val);
		}
	}
	public:
		Tree(){
			root=NULL;
		}
	void insert(){
		int val=0;
		cout<<"Enter a Value to Insert: "<<endl;
		cin>>val;
		root=insert(root,val);
		cout<<"Value Inserted!!"<<endl;
	}
	void Preorder(){
		if(root==NULL){
			cout<<"UnderFlow!!"<<endl;
			return;
		}
		cout<<"PreOrder Treversal: "<<endl;
		Preorder(root);
	}
	void Inorder(){
		if(root==NULL){
			cout<<"Underflow!!"<<endl;
			return;
		}
		cout<<"Inorder Treversal: "<<endl;
		Inorder(root);
	}
	void Postorder(){
		if(root==NULL){
			cout<<"UnderFLow!!"<<endl;
			return;
		}
		cout<<"PostOrder Treversal: "<<endl;
		Postorder(root);
	}
	void search(){
		if(root==NULL){
			cout<<"UnderFlow!!"<<endl;
			return;
		}
		int val;
		cout<<"Enter Value to search: "<<endl;
		cin>>val;
		Node* found=search(root,val);
		if(found){
			cout<<"Value Found At Address: "<<found<<endl;
		}
		else{
			cout<<"Value Not Found"<<endl;
		}
	}
};
int main(){
	Tree t;
	int choice;
	do{
		cout<<"===========BINARY SEARCH TREE==========="<<endl;
		cout<<"Enter Your Choice from 1 to 5"<<endl;
		cout<<"1- Insert In Binary Search Tree"<<endl;
		cout<<"2- Search A Value: "<<endl;
		cout<<"3- PreOrder Treverse: "<<endl;
		cout<<"4-InOrder Treverse: "<<endl;
		cout<<"5-PostOrder Treverse: "<<endl;
		cout<<"6-Exit"<<endl;
		cin>>choice;
		
		switch(choice){
			case 1:{
				int n;
				cout<<"Enter Number Of Elements: "<<endl;
				cin>>n;
				for(int i=0;i<n;i++){
					t.insert();
				}
				break;
			}
			case 2:{
				t.search();
				break;
			}
			case 3:{
				t.Preorder();
				break;
			}
			case 4:{
				t.Inorder();
				break;
			}
			case 5:{
				t.Postorder();
				break;
			}
			case 6:{
				cout<<"Program Exits!!!"<<endl;
				break;
			}
			default:{
				cout<<"Undefined Choice!!"<<endl;
			}
		}
	}while(choice !=6);
	return 0;
}
