#include<iostream>
#include <string>
#include"codes.h"

using namespace std;

string toCode(int n){
    const string chars ="abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string code;
    do{
        code = chars[n%62] + code;
         n /= 62;
    }
    while (n>0);
    return code;
}
int fromCode(const string& code){
    const string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    int n = 0;
    for(char c: code){
        n = n*62 + chars.find(c);
    }
    return n;
}

