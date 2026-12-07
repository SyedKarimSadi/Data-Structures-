
#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int val){
            data=val;
            next=NULL;
        }
};

class Stack{
    private:
        Node* top;
        int count;

    public:
        Stack(){
            top=NULL;
            count=0;
        }

        bool isEmpty(){
            return top==NULL;
        }

        void Push(int val){
            Node* newNode=new Node(val);

            newNode->next=top;
            top=newNode;
            count++;

            cout<<"Element pushed successfully!\n";
        }

        void Pop(){
            if(isEmpty()){
                cout<<"Stack Underflow!\n";
                return;
            }

            Node* temp=top;

            cout<<"Deleted Element: "<<top->data<<endl;

            top=top->next;
            delete temp;

            count--;
        }

        void Peek(){
            if(isEmpty()){
                cout<<"Stack is Empty!\n";
                return;
            }

            cout<<"Top Element: "<<top->data<<endl;
        }

        void Display(){
            if(isEmpty()){
                cout<<"Stack is Empty!\n";
                return;
            }

            Node* temp=top;

            cout<<"Stack Elements:\n";

            while(temp!=NULL){
                cout<<temp->data<<endl;
                temp=temp->next;
            }
        }

        void Search(int val){
            Node* temp=top;
            int position=1;

            while(temp!=NULL){
                if(temp->data==val){
                    cout<<"Element Found at Position: "
                        <<position<<endl;
                    return;
                }

                temp=temp->next;
                position++;
            }

            cout<<"Element Not Found!\n";
        }

        void Size(){
            cout<<"Total Elements: "<<count<<endl;
        }

        void Clear(){
            while(top!=NULL){
                Node* temp=top;
                top=top->next;
                delete temp;
            }

            count=0;

            cout<<"Stack Cleared Successfully!\n";
        }

        ~Stack(){
            Clear();
        }
};

int main(){

    Stack s;
    int choice,value;

    do{
        cout<<"\n===== STACK USING LINKED LIST =====\n";
        cout<<"1. Push\n";
        cout<<"2. Pop\n";
        cout<<"3. Peek\n";
        cout<<"4. Display\n";
        cout<<"5. Search\n";
        cout<<"6. Size\n";
        cout<<"7. Check Empty\n";
        cout<<"8. Clear Stack\n";
        cout<<"0. Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice){

            case 1:
                cout<<"Enter Value: ";
                cin>>value;
                s.Push(value);
                break;

            case 2:
                s.Pop();
                break;

            case 3:
                s.Peek();
                break;

            case 4:
                s.Display();
                break;

            case 5:
                cout<<"Enter Value to Search: ";
                cin>>value;
                s.Search(value);
                break;

            case 6:
                s.Size();
                break;

            case 7:
                if(s.isEmpty())
                    cout<<"Stack is Empty!\n";
                else
                    cout<<"Stack is Not Empty!\n";
                break;

            case 8:
                s.Clear();
                break;

            case 0:
                cout<<"Program Exited!\n";
                break;

            default:
                cout<<"Invalid Choice!\n";
        }

    }while(choice!=0);

    return 0;
}
