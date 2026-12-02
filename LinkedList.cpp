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

class LinkedList{
private:
    Node* head;
    Node* tail;

    void printReverse(Node* temp){
        if(temp==NULL){
            return;
        }

        printReverse(temp->next);
        cout<<temp->data<<"-->";
    }

public:
    LinkedList(){
        head=NULL;
        tail=NULL;
    }

    ~LinkedList(){
        while(head!=NULL){
            Node* temp=head;
            head=head->next;
            delete temp;
        }

        tail=NULL;
    }

    bool isEmpty(){
        return head==NULL;
    }

    void Push_Front(int val){
        Node* newNode=new Node(val);

        if(head==NULL){
            head=tail=newNode;
            return;
        }

        newNode->next=head;
        head=newNode;
    }

    void Push_Back(int val){
        Node* newNode=new Node(val);

        if(head==NULL){
            head=tail=newNode;
            return;
        }

        tail->next=newNode;
        tail=newNode;
    }

    void Pop_Front(){
        if(isEmpty()){
            cout<<"List is Empty!"<<endl;
            return;
        }

        Node* temp=head;
        head=head->next;

        if(head==NULL){
            tail=NULL;
        }

        delete temp;
        cout<<"First Node Deleted Successfully!"<<endl;
    }

    void Pop_Back(){
        if(isEmpty()){
            cout<<"List is Empty!"<<endl;
            return;
        }

        if(head==tail){
            delete head;
            head=tail=NULL;
            cout<<"Last Node Deleted Successfully!"<<endl;
            return;
        }

        Node* temp=head;

        while(temp->next!=tail){
            temp=temp->next;
        }

        delete tail;
        tail=temp;
        tail->next=NULL;

        cout<<"Last Node Deleted Successfully!"<<endl;
    }

    void insert(int val,int pos){
        if(pos<0){
            cout<<"Invalid Position!"<<endl;
            return;
        }

        if(pos==0){
            Push_Front(val);
            cout<<"Node Inserted Successfully!"<<endl;
            return;
        }

        Node* temp=head;

        for(int i=0;i<pos-1 && temp!=NULL;i++){
            temp=temp->next;
        }

        if(temp==NULL){
            cout<<"Invalid Position!"<<endl;
            return;
        }

        if(temp==tail){
            Push_Back(val);
            cout<<"Node Inserted Successfully!"<<endl;
            return;
        }

        Node* newNode=new Node(val);

        newNode->next=temp->next;
        temp->next=newNode;

        cout<<"Node Inserted Successfully!"<<endl;
    }

    void deletePosition(int pos){
        if(isEmpty() || pos<0){
            cout<<"Invalid Position!"<<endl;
            return;
        }

        if(pos==0){
            Pop_Front();
            return;
        }

        Node* temp=head;

        for(int i=0;i<pos-1 && temp->next!=NULL;i++){
            temp=temp->next;
        }

        if(temp->next==NULL){
            cout<<"Invalid Position!"<<endl;
            return;
        }

        Node* del=temp->next;
        temp->next=del->next;

        if(del==tail){
            tail=temp;
        }

        delete del;

        cout<<"Node Deleted Successfully!"<<endl;
    }

    void deleteValue(int val){
        if(isEmpty()){
            cout<<"List is Empty!"<<endl;
            return;
        }

        if(head->data==val){
            Pop_Front();
            return;
        }

        Node* temp=head;

        while(temp->next!=NULL && temp->next->data!=val){
            temp=temp->next;
        }

        if(temp->next==NULL){
            cout<<"Value Not Found!"<<endl;
            return;
        }

        Node* del=temp->next;
        temp->next=del->next;

        if(del==tail){
            tail=temp;
        }

        delete del;

        cout<<"Node Deleted Successfully!"<<endl;
    }

    void search(int val){
        Node* temp=head;
        int pos=0;

        while(temp!=NULL){
            if(temp->data==val){
                cout<<"Value Found At Position: "<<pos<<endl;
                return;
            }

            temp=temp->next;
            pos++;
        }

        cout<<"Value Not Found!"<<endl;
    }

    int countNodes(){
        int count=0;
        Node* temp=head;

        while(temp!=NULL){
            count++;
            temp=temp->next;
        }

        return count;
    }

    void reverse(){
        if(head==NULL || head->next==NULL){
            cout<<"List Reversed Successfully!"<<endl;
            return;
        }

        Node* prev=NULL;
        Node* curr=head;

        tail=head;

        while(curr!=NULL){
            Node* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }

        head=prev;

        cout<<"List Reversed Successfully!"<<endl;
    }

    void print(){
        if(isEmpty()){
            cout<<"List is Empty!"<<endl;
            return;
        }

        Node* temp=head;

        cout<<"HEAD -> ";

        while(temp!=NULL){
            cout<<temp->data<<" -> ";
            temp=temp->next;
        }

        cout<<"NULL"<<endl;
    }

    void printReverse(){
        if(isEmpty()){
            cout<<"List is Empty!"<<endl;
            return;
        }

        cout<<"NULL <- ";
        printReverse(head);
        cout<<"HEAD"<<endl;
    }
};

int main(){
    LinkedList L1;
    int choice,val,pos;

    do{
        cout<<"\n=================================="<<endl;
        cout<<"     SINGLY LINKED LIST SYSTEM"<<endl;
        cout<<"=================================="<<endl;

        cout<<"1. Push Front"<<endl;
        cout<<"2. Push Back"<<endl;
        cout<<"3. Pop Front"<<endl;
        cout<<"4. Pop Back"<<endl;
        cout<<"5. Insert at Position"<<endl;
        cout<<"6. Delete by Position"<<endl;
        cout<<"7. Delete by Value"<<endl;
        cout<<"8. Search Value"<<endl;
        cout<<"9. Count Nodes"<<endl;
        cout<<"10. Reverse List"<<endl;
        cout<<"11. Display Forward"<<endl;
        cout<<"12. Display Reverse"<<endl;
        cout<<"13. Check Empty"<<endl;
        cout<<"14. Exit"<<endl;

        cout<<"\nEnter Your Choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter Value: ";
                cin>>val;
                L1.Push_Front(val);
                cout<<"Node Added Successfully!"<<endl;
                break;

            case 2:
                cout<<"Enter Value: ";
                cin>>val;
                L1.Push_Back(val);
                cout<<"Node Added Successfully!"<<endl;
                break;

            case 3:
                L1.Pop_Front();
                break;

            case 4:
                L1.Pop_Back();
                break;

            case 5:
                cout<<"Enter Value: ";
                cin>>val;
                cout<<"Enter Position: ";
                cin>>pos;
                L1.insert(val,pos);
                break;

            case 6:
                cout<<"Enter Position: ";
                cin>>pos;
                L1.deletePosition(pos);
                break;

            case 7:
                cout<<"Enter Value to Delete: ";
                cin>>val;
                L1.deleteValue(val);
                break;

            case 8:
                cout<<"Enter Value to Search: ";
                cin>>val;
                L1.search(val);
                break;

            case 9:
                cout<<"Total Nodes: "<<L1.countNodes()<<endl;
                break;

            case 10:
                L1.reverse();
                break;

            case 11:
                L1.print();
                break;

            case 12:
                L1.printReverse();
                break;

            case 13:
                if(L1.isEmpty()){
                    cout<<"List is Empty!"<<endl;
                }
                else{
                    cout<<"List is Not Empty!"<<endl;
                }
                break;

            case 14:
                cout<<"Program Exited Successfully!"<<endl;
                break;

            default:
                cout<<"Invalid Choice! Try Again."<<endl;
        }

    }while(choice!=14);

    return 0;
}
