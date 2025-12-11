#include "recursion.h"


long long factorial(int num){

    if(num==0||num==1){
        return 1;
    }

    return num*factorial(num-1);
}

long long fibonachi(int num){

     if(num==0){
        return 0;
    }
     else if(num==1){
        return 1;
    }

    return fibonachi(num-1)+fibonachi(num-2);
}