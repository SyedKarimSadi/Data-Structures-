
#include<iostream>
using namespace std;

const int MAX_SIZE=10;

class Stack{
private:
    int data[MAX_SIZE];
    int top;

public:
    Stack(){
        top=-1;
    }

    bool isEmpty(){
        return top==-1;
    }

    bool isFull(){
        return top==MAX_SIZE-1;
    }

    void Push(int val){
        if(isFull()){
            cout<<"\nStack Overflow! Cannot insert more elements.\n";
            return;
        }

        data[++top]=val;
        cout<<"\n"<<val<<" pushed successfully!\n";
    }

    void Pop(){
        if(isEmpty()){
            cout<<"\nStack Underflow! Stack is empty.\n";
            return;
        }

        cout<<"\nRemoved Element: "<<data[top]<<endl;
        top--;
    }

    void Peek(){
        if(isEmpty()){
            cout<<"\nStack is empty!\n";
            return;
        }

        cout<<"\nTop Element: "<<data[top]<<endl;
    }

    void Display(){
        if(isEmpty()){
            cout<<"\nStack is empty!\n";
            return;
        }

        cout<<"\n-------- STACK --------\n";

        for(int i=top;i>=0;i--){
            cout<<"|       "<<data[i]<<"       |\n";
        }

        cout<<"-----------------------\n";
    }

    int getSize(){
        return top+1;
    }

    void Search(int val){
        if(isEmpty()){
            cout<<"\nStack is empty!\n";
            return;
        }

        for(int i=top;i>=0;i--){
            if(data[i]==val){
                cout<<"\nElement found at position from top: "
                    <<top-i+1<<endl;
                return;
            }
        }

        cout<<"\nElement not found!\n";
    }

    void Clear(){
        if(isEmpty()){
            cout<<"\nStack is already empty!\n";
            return;
        }

        top=-1;
        cout<<"\nStack cleared successfully!\n";
    }
};

void showMenu(){
    cout<<"\n================================\n";
    cout<<"       STACK MANAGEMENT SYSTEM\n";
    cout<<"================================\n";
    cout<<"  1. Push Element\n";
    cout<<"  2. Pop Element\n";
    cout<<"  3. Peek Top Element\n";
    cout<<"  4. Display Stack\n";
    cout<<"  5. Search Element\n";
    cout<<"  6. Stack Size\n";
    cout<<"  7. Check Empty\n";
    cout<<"  8. Check Full\n";
    cout<<"  9. Clear Stack\n";
    cout<<"  0. Exit\n";
    cout<<"================================\n";
    cout<<" Enter your choice: ";
}

int main(){
    Stack s;
    int choice,val;

    do{
        showMenu();
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter value: ";
                cin>>val;
                s.Push(val);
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
                cout<<"Enter value to search: ";
                cin>>val;
                s.Search(val);
                break;

            case 6:
                cout<<"\nCurrent Stack Size: "<<s.getSize()<<endl;
                break;

            case 7:
                if(s.isEmpty())
                    cout<<"\nStack is Empty.\n";
                else
                    cout<<"\nStack is Not Empty.\n";
                break;

            case 8:
                if(s.isFull())
                    cout<<"\nStack is Full.\n";
                else
                    cout<<"\nStack is Not Full.\n";
                break;

            case 9:
                s.Clear();
                break;

            case 0:
                cout<<"\nThank you for using Stack Management System!\n";
                break;

            default:
                cout<<"\nInvalid Choice! Try Again.\n";
        }

    }while(choice!=0);

    return 0;
}

