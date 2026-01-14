#include<iostream>
#include<vector>
using namespace std;
class MaxHeap{
    vector<int> heap;
    public:
    void heapify(int idx){
        int parent=(idx-1)/2;
        while(idx>0 && heap[idx]>heap[parent]){
            swap(heap[idx],heap[parent]);
            idx=parent;
            parent=(idx-1)/2;
        }
    }
    void heapifyAfterRemoving(int idx){
        int n=heap.size();
            int left=2*idx+1;
            int right=2*idx+2;
            int largest=idx;
            if(left<n && heap[left]>heap[largest]){
                largest=left;
            }
            if(right<n && heap[right]>heap[largest]){
                largest=right;
            }
            if(largest!=idx){
                swap(heap[largest],heap[idx]);
                heapifyAfterRemoving(largest);
            }
            
    }
    void insert(int val){
        heap.push_back(val);
        heapify(heap.size()-1);
    }
    void deleteRoot(){
        if(heap.size()==0){
            cout<<"empty";
            return;
        }
        swap(heap[0],heap[heap.size()-1]);
        heap.pop_back();
        if(heap.size()!=0){
            heapifyAfterRemoving(0);
        }
    }
    void print(){
        for(int i=0;i<heap.size();i++){
            cout<<heap[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    MaxHeap h;
    h.insert(40);
    h.insert(20);
    h.insert(100);
    h.insert(52);
    h.insert(45);
    h.insert(75);
    h.print();
    h.deleteRoot();
    h.print();
   
}