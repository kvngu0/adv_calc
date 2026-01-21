
#include <iostream>

/*
Check if char matches element in array
Input: character, character array, length
Output: bool
*/
bool is_list(char c, const char arr[], int l){
    for(int i = 0; i < l; i++){
        if(c == arr[i]){
            return 1;
        }
    }
    return 0;
}

/*
Check if char is digit
*/
bool is_digit(char c){
    const char digit_arr[] {'0','1','2','3','4','5','6','7','8','9'};

    return is_list(c, digit_arr, sizeof(digit_arr));
}

/*
Check if char is operator
*/
bool is_operator(char c){
    const char operator_arr[] {'+','-','*','/'};

    return is_list(c, operator_arr, sizeof(operator_arr));
}

/*
Check if char is a decimal
*/
bool is_decimal(char c){
    const char decimal_arr[] {'.'};

    return is_list(c, decimal_arr, sizeof(decimal_arr));
}

/*
Check if char is a bracket
*/
bool is_bracket(char c){
    const char bracket_arr[] {'(', ')'};

    return is_list(c, bracket_arr, sizeof(bracket_arr));
}

/*
Check char for type and return char
*/
char is_type(char c){
    if(is_digit(c)){            // Check if char is digit -> n
        return 'n';
    }
    else if (is_operator(c)){   // Check if char is operator -> o
        return 'o';
    }
    else if (is_decimal(c)){    // Check if char is decimal -> d
        return 'd';
    }
    else if (is_bracket(c)){    // Check if char is bracket -> b
        return 'b';
    }
    return 'u';                 //if char unknown -> u
}


/*
Solve operation

Identify first operand, operator and second operand

Convert 1st, 2nd operand and operator into math type and solve
*/
void identify_oper(std::string eq_str, int out_oper_seq[]){
    int oper_index {0};
    for(int i = 0; i <= eq_str.length(); i++){
        switch (oper_index){
            case 0:
                //Identify beginning of 1st operand
                if (is_type(eq_str[i]) == 'n'){
                    out_oper_seq[0] = 0;
                    oper_index++;
                }
                break;
            case 1:
                //Identify start of operator
                if (is_type(eq_str[i]) == 'o'){
                    out_oper_seq[1] = i;
                    oper_index++;
                }
                break;
            case 2:
                //Identify start of 2nd operand
                if (is_type(eq_str[i]) == 'n'){
                    out_oper_seq[2] = i;
                    oper_index++;
                }
                break;
            case 3:
                //Identify start of 2nd operand
                if (is_type(eq_str[i]) != 'n'){
                    out_oper_seq[3] = i-1;
                    oper_index++;
                }
                break;
        }
    }
}

std::string operation(std::string eq_str){
    int oper_seq[4] = {-1, -1, -1, -1};        //operation seq [start 1st operand, operator, start 2nd operand, end 2nd operand]
    identify_oper(eq_str, oper_seq);


    std::string operand1 = eq_str.substr(oper_seq[0], oper_seq[1] - oper_seq[0]);
    std::string oper = eq_str.substr(oper_seq[1], oper_seq[2] - oper_seq[1]);
    std::string operand2 = eq_str.substr(oper_seq[2], oper_seq[3] - oper_seq[2]);

    std::string num = std::to_string(std::stoi(operand1) + std::stoi(operand2));



    return num;
}





//22+7
void calc(std::string eq_str){
    std::string output {};
    output = operation(eq_str);
    std::cout << output << "\n";
}
