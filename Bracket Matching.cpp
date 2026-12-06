#include<iostream>
using namespace std;

class Node{
	public:
		char data;
		Node* next;
	Node(char ch){
		data=ch;
		next=NULL;
	}
};
class Stack{
	private:
		Node* top;
	public:
		Stack(){
			top=NULL;
		}
			bool isEmpty(){
		return top==NULL;
	}
	void Push(char ch){
		Node* newNode=new Node(ch);
		newNode->next=top;
		top=newNode;
	}
	void Pop(){
		if(isEmpty()){
			cout<<"UnderFlow!!"<<endl;
			return;
		}
		Node* temp=top;
		top=top->next;
		temp->next=NULL;
		delete temp;
	}
	char peek(){
		if(isEmpty()){
			cout<<"UnderFlow!!"<<endl;
			return '\0';
		}
		cout<<"Top: "<<top->data<<endl;
		return top->data;
	}
	void display(){
		if(isEmpty()){
			cout<<"UnderFlow!!"<<endl;
			return;
		}
		Node* temp=top;
		cout<<"Stack Elements: "<<endl;
		while(temp!=NULL){
			cout<<temp->data<<" ";
			temp=temp->next;
		}
		cout<<endl;
	}
	~Stack(){
		while(top!=NULL){
			Pop();
		}
	}
};
	bool isMatching(char open,char close){
		return(open=='(' && close==')')||
			  (open=='{' && close=='}')||
			  (open=='[' && close== ']');
	}
	bool isBalanced(string exp){
		Stack s;
		for(int i=0;i<exp.length();i++){
			char ch=exp[i];
		}
		if(ch=='(' || ch=='{' || ch=='['){
			s.push(ch);
		}
		else if(ch==')' || ch=='}' || ch==']'){
			if(s.isEmpty()){
				return false;
			}
			if(!isMatching(s.peek(),ch)){
				return false;
			}
			s.Pop();
		}
		return s.isEmpty();
	}
int main() {
    string exp;

    cout << "Enter expression: ";
    cin >> exp;

    if (isBalanced(exp)) {
        cout << "Balanced" << endl;
    }
    else {
        cout << "Not Balanced" << endl;
    }

    return 0;
}
