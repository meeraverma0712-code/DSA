#include <iostream>
using namespace std ;

void sayHello(){
    cout<< "HELLO :)"<< endl ;
}

void assistant(){
    sayHello();
    cout<< "work is done";
}

int main(){
    assistant();


    return 0;
}