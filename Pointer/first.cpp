#include<iostream>
using namespace std;
void update(int* p, int* q){
     *p = *p + 20;
     *q = *q + 40;
}
void util(int * p){
    p = p+1;
}
// void changeSign(int *ptr){
//     *ptr = (*ptr) * -1;
// }
void square(int *p){
    int a =10;
    p = &a;
    *p = (*p) * (*p);
}
void q(int z){
    z += z;
    cout<<z<<" ";
}
void p(int * y){
    int x = *y +2;
    q(x);
    *y = x-1;
    cout<<x<<" "; 
}
int main(){
    // int arr[10] = {10,20,30,40,50};
    // int* p = arr;
    // cout<<arr<<endl;
    // cout<<*arr<<endl;
    // cout<<*arr+ 2<<endl;
    // cout<<*(arr+1)<<endl;
    // cout<<(arr +2)<<endl;  
    // cout<<sizeof(*p)<<endl;
    // cout<<sizeof(p)<<endl;

    // cout<<*arr<<endl;
    // cout<<*arr +1 <<endl;
    // cout<<*(arr + 1)<<endl;

    // int i = 0; 
    // cout<<arr[i]<<endl;
    // cout<<i[arr]<<endl;   
    
    // int arr[4] = {10, 20,30,40};
   
    // int* p = &arr[1];
    // int* q = &arr[2];

    // update(p, q);
    // int i = 0; 
    // while(i<4){
    //     cout<<arr[i]<<endl;;
    //     i++;
    // }
    // cout<<*p<<endl;

    // int a = 5;
    // int* p = &a;
    // // int** q = &p;
    // cout<<"before \n" <<a<<endl;

    // cout<<p<<endl;
    // cout<<&a<<endl;
    // cout<<a<<endl;
    // cout<<p<<endl;
    // cout<<&p<<endl;
    // cout<<*p<<endl;
    // cout<<q<<endl;
    // cout<<&q<<endl;
    // cout<<*q<<endl;
    // cout<<**q<<endl;

    // util(p);
    // cout<<"After "<<endl;
    // cout<<a<<endl;
    // cout<<p<<endl;


    // int x = 12;

// reference variable 

// int a = 4;
// int &b = a;

// cout<<a<<endl;
// cout<<b<<endl;

// a++;
// cout<<b<<endl;
// b++;
// cout<<a<<endl;
// cout<<b<<endl;

 

    // char arr[26];
    // int i;
    // for(i =0; i<26; i++){
    //     *(arr +i) = 65 +i;
    // }
    // *(arr +i) = '\0';
    // cout<<arr;
    // return 0;
    
    // char* ptr;
    // char str[]= "abcdefghi";
    // ptr = str;
    // ptr += 5;
    // cout<<ptr;
    
    // int numbers[5];
    // int *p;
    // p = numbers;
    // *p = 10;
    // p = &numbers[2];
    // *p = 20;
    // p--;
    // *p = 30;
    // p = numbers +3;
    // *p = 40;
    // p = numbers;
    // *(p+4) = 50;
    // for(int i =0; i<5; i++){
    //     cout<<numbers[i]<<", ";
    // }
    // return 0;
    
//   char st[] = "ABCD";
//   for(int i = 0; st[i] != '\0'; i++){
//       cout<<st[i]<<*(st)+i<<*(i + st)<<i[st]<<endl;
      
      
//   }

    //   char st[] = "ABCD";
    // for (int i = 0; st[i] != '\0'; i++) {
    //     cout << st[i] << *(st) + i << *(i + st) << i[st] << endl;
    // }
    // return 0;

//     int a = 10;
    
//     changeSign (&a);
//     cout<<a<<endl;


    // int a = 10 ;
    // square(&a);

    // cout<<a<<endl;

    int x = 5;

    p(&x);

    cout<<x<<endl;








}



  
