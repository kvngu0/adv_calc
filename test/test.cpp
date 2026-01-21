#include <iostream>
#include <typeinfo>
#include <string>
#include <algorithm>


void print (auto string){

    std::cout << string << "\n";
}

int main(){

    std::string my_str {"23+7"};
    int oper[] = {0, 2, 3, 3};

    std::string temp_str = my_str.substr(0, 3);
    int length = my_str.length();

    print(my_str[3]);
    print(temp_str); 
    std::cout << length << "\n";



    int num1 {std::stoi(my_str.substr(0, 2))};
    int num2 = std::stoi(my_str.substr(3, 3));
    std::cout << num1+num2 << "\n";




    return 0;
}