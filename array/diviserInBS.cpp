#include <iostream>
using namespace std;
int solve(int dividend, int divisor){
    int s = 0;
    int e = abs(dividend);
    int mid = s + (e-s)/2;
    int ans = 1;
    while(s <= e){
        if(abs(mid*divisor) == abs(dividend)){
            ans = mid;
            break;
        }
      
        if(abs(mid*divisor) > abs(dividend))
        {
            e = mid -1;

        }
        if (abs(mid*divisor) <abs(dividend)){
            ans =mid;
            s = mid + 1;
        }
        mid = s + (e - s)/2;

    }
    if((divisor <0 && dividend <0)|| (divisor >0 && dividend>0)){
        return ans;
    }
    else{
        return -ans;
    }
}
int main(){
    int dividend = 23;
    int divisor = 7;
    int ans = solve(dividend, divisor);
    cout<<"ans is "<<ans <<endl;;

    int precision; 
    cout<<"Enter the number of precision digits"<<endl;
    cin>>precision;
    
       double step = 0.1;

    double finalAns = ans;

    for(int i = 0; i<precision; i++){
        // for( double j =finalAns; j*j<=dividend; j = j+step){
        //     double finalAns  = j;
        // }
        while( (finalAns*divisor)<= abs(dividend)){
            finalAns = finalAns+ step;
        }
        finalAns =finalAns- step;
        
        step = step/10;
    }
    cout<<"Final ans is "<<finalAns;

}
