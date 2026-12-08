#include<iostream>
using namespace std;

const int SIZE=100;

class Heap{
private:
    int arr[SIZE];
    int n;

    void heapifyUp(int i){
        while(i>0){
            int parent=(i-1)/2;

            if(arr[i]>arr[parent]){
                swap(arr[i],arr[parent]);
                i=parent;
            }
            else{
                break;
            }
        }
    }

    void heapifyDown(int i){
        while(true){
            int left=2*i+1;
            int right=2*i+2;
            int largest=i;

            if(left<n && arr[left]>arr[largest])
                largest=left;

            if(right<n && arr[right]>arr[largest])
                largest=right;

            if(largest==i)
                break;

            swap(arr[i],arr[largest]);
            i=largest;
        }
    }

public:
    Heap(){
        n=0;
    }

    void insert(int val){
        if(n==SIZE){
            cout<<"Heap is Full"<<endl;
            return;
        }

        arr[n]=val;
        heapifyUp(n);
        n++;
    }

    void deleteRoot(){
        if(n==0){
            cout<<"Heap is Empty"<<endl;
            return;
        }

        arr[0]=arr[n-1];
        n--;

        if(n>0)
            heapifyDown(0);
    }

    int getMax(){
        if(n==0)
            return -1;

        return arr[0];
    }

    void display(){
        if(n==0){
            cout<<"Heap is Empty"<<endl;
            return;
        }

        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    int size(){
        return n;
    }

    bool isEmpty(){
        return n==0;
    }
};
int main(){
    Heap h;

    h.insert(50);
    h.insert(30);
    h.insert(70);
    h.insert(20);
    h.insert(90);

    cout<<"Max Heap: ";
    h.display();

    cout<<"Maximum: "<<h.getMax()<<endl;

    h.deleteRoot();

    cout<<"After Deletion: ";
    h.display();

    return 0;
}

