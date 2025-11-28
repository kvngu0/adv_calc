#include <iostream>
#include <typeinfo>
#include <string>
#include <algorithm>


void foo (char x[], int l){

    sizeof(x);

    for(int i = 0; i < l; ++i){
        std::cout << x[i] << "\n";
    }
}

int main(){

    char myString[] {"123ABV1"};
    char myStringType[] {""};

    int p = sizeof(myString);

    foo(myString, p);





    return 0;
}