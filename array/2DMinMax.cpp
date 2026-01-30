#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int getMax(int arr[3][3],int rows, int cols){
int maxi = INT_MIN;
    for(int i=0; i<rows;i++){
       
        for(int j=0; j<cols; j++){
            if(arr[i][j]>maxi){
                maxi =arr[i][j];
            }
           
        }
    }
 return maxi;
} 


int main(){
  int arr[3][3];
int rows =3;
int cols=3;
cout<<"Enter the element "<<endl;
for(int i=0; i<rows;i++){
    for(int j=0;j<cols;j++){
        cin>>arr[i][j];
    }
}

for(int i=0; i<rows;i++){
    for(int j=0;j<cols;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"Maximum number in array is " <<getMax(arr, rows,cols);

return 0;

}