#include<iostream>
using namespace std;

class Heap{
    public:
    int arr[101];
    int size;
    Heap(){
        size =0;
        arr[0] = -1;
    }

    void insert(int value){
        // value insert karo end me
        size = size +1;

        int index = size;
        arr[index] = value;

        // iss value ko sahi position me palce karo

        while(index > 1 ){
            int parentIndex = index /2;
            if(arr[index] > arr[parentIndex]){
                swap(arr[index], arr[parentIndex]);

                index = parentIndex;
            }
            else{
                break;
            }
        }
    }

    int deleteTop(){
        // store top of the heap tree
        int temp = arr[1];

        // replace root node value with last node data
        arr[1] = arr[size];
        size--;

        // place root ka data on its correct position
        int index = 1;

        while(index < size){
            int left = 2* index;
            int right = 2* index +1;

            int largestIndex = index;
            // find and update largest element of root node
            if(left < size && arr[largestIndex] < arr[left]){
                largestIndex = left;
            }
            if(right < size && arr[largestIndex] < arr[right]){
                largestIndex = right;
            }
            
            // update element
            if(largestIndex == index){
                return temp;
            }
            else{
                swap(arr[largestIndex], arr[index]);
                index = largestIndex;

            }

        }
        return temp;
    }
};

int main(){
    Heap h;

    // h.arr[0] = -1;
    // h.arr[1] = 100;
    // h.arr[2] = 50;
    // h.arr[3] = 60;
    // h.arr[4] = 40;
    // h.arr[5] = 45;

    // h.size = 5;

    h.insert(50);
    h.insert(30);
    h.insert(70);
    h.insert(40);
    h.insert(80);
    h.insert(100);

    cout<<"Printing the heap"<<endl;

    for(int i =0; i <= h.size; i++){
        cout<<h.arr[i]<<" ";
    }

    h.insert(200);

    cout<<endl <<"Printing the heap"<<endl;

    for(int i =0; i <= h.size; i++){
        cout<<h.arr[i]<<" ";
    }

    cout<<endl <<h.deleteTop()<<endl;

    cout<<endl <<"Printing the heap"<<endl;

    for(int i =0; i <= h.size; i++){
        cout<<h.arr[i]<<" ";
    }

}