#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// void printRowWiseSum(int arr[3][3], int rows, int cols){
     
//      cout<<"printing row wise sum"<<endl;
//      for(int i=0; i<rows; i++){
//         int sum =0;
//         for(int j=0; j<cols; j++){
//             sum= sum+arr[i][j];
//         }
//         cout<<sum<<endl;
//      }
// }
// bool findKey(int arr[3][3],int rows, int cols,int key){

//     for(int i=0; i<rows;i++){
//         for(int j=0; j<cols; j++){
//             if(arr[i][j]==key){
//                 return true;
//             }
           
//         }
//     }
//  return false;
// }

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
//inilization
// int brr[3][3]={{1,2,3},{4,5,6},{7,8,9}};

// for(int i=0;i<3;i++){
//     for(int j=0;j<3;j++){
//         cout<<brr[i][j]<<" ";
//     }
//     cout<<endl;
// }

//by taking input rowwise
    // int arr[4][3];

    // for(int i=0; i<4;i++){
    //     for(int j=0; j<3;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // for(int i=0; i<4;i++){
    //     for(int j=0; j<3;j++){
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

//taking input colum wise
//  int arr[4][3];

//     for(int i=0; i<4;i++){
//         for(int j=0; j<3;j++){
//             cin>>arr[j][i];
//         }
//     }
//     for(int i=0; i<4;i++){
//         for(int j=0; j<3;j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }

// int arr[3][3];
// int rows =3;
// int cols=3;

// for(int i=0; i<rows;i++){
//     for(int j=0;j<cols;j++){
//         cin>>arr[i][j];
//     }
// }

// for(int i=0; i<rows;i++){
//     for(int j=0;j<cols;j++){
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
// }



//  printRowWiseSum(arr,rows ,cols);


//Linear search algorithm


// int arr[3][3];
// int rows =3;
// int cols=3;
// cout<<"Enter the element "<<endl;
// for(int i=0; i<rows;i++){
//     for(int j=0;j<cols;j++){
//         cin>>arr[i][j];
//     }
// }

// for(int i=0; i<rows;i++){
//     for(int j=0;j<cols;j++){
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
// }
// int key;
// cout<<"Enter the key ";
// cin>>key;
// if(findKey(arr,rows,cols, key)==true){
//     cout<<"element is found";
// }
// else{
//     cout<<"element is not found";
// }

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
cout<<getMax(arr, rows,cols);

return 0;


}