#include<iostream>
#include"codes.h"

int main(){
    int failures = 0;
    for(int n=0;n<=10000;n++){
        if(fromCode(toCode(n))!=n){
        std:: cout<< "FAIL at" << n << std::endl;
        failures++;
    }
}
if(failures == 0){
    std::cout<< "ALL 10001 round trips passed"<<std::endl; 
}
return failures == 0 ? 0 : 1;
}
