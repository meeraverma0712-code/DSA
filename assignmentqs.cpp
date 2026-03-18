#include <iostream>
using namespace std ;

//give formula solution
int func(int a , int b){
   return a*a + b*b + 2*a*b;
}

//print next character

char nextChar(char ch){
if(ch == 'z'){
    return 'a';
}   
  return ch+1; 
}

//largest of 3 num

int largest(int a ,int b , int c){
    if (a>=b && a>=c) {
       return a;
    }
    else if(b>=a && b>=c){
        return b;
        }
else {
    return c;
}
}

//sum of digits
int sumOfDig(int n){
    int res = 0;
    while(n>0){
        res += n%10;
        n=n/10;
    }
    return res;
}


// pallindrom

int reverse(int n){
   int res = 0;
     while(n>0){
        int lastDig = n%10;
        res = res*10 + lastDig;
        n=n/10;
    }
    return res;
}

    bool isPallindrome(int num){
        int revNum = reverse(num);
        return num==revNum;
        }


int main(){
 cout << reverse(1961) ;
 
 return 0;
}