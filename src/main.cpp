#include <iostream>
#include <math.h>
#include <vector>

// Advanced Calculus Calculator

/*
Goal of this program is to automatically solve calculus questions, potentially given initial results, and display the working
*/


bool is_list(char c, const char arr[], int l){
    for(int i = 0; i < l; i++){
        if(c == arr[i]){
            return 1;
        }
    }
    return 0;
}


bool is_digit(char c){
    const char digit_arr[] {'0','1','2','3','4','5','6','7','8','9'};

    return is_list(c, digit_arr, sizeof(digit_arr));
}

bool is_operator(char c){
    const char operator_arr[] {'+','-','*','/'};

    return is_list(c, operator_arr, sizeof(operator_arr));
}

//2+7
void calc(char eq_str[], int eq_l){

    char eq_type[eq_l] {};   //equation type array
    
    for(int i = 0; i < eq_l; i++){

        if(is_digit(eq_str[i])){
            eq_type[i] = 'n';
        }
        else if (is_operator(eq_str[i])){
            eq_type[i] = 'o';
        }

        std::cout << eq_type[i] << " : Type is " << typeid(eq_type[i]).name() << "\n";
    }


}








int main(int argc, char** argv)
{
    /*
    Input
    Receive user input equations, adjust user inputs into proper format via interpreter.
    Output type: string equation
    Output Example: f(x) = 1 + inte()()(2 + 4x^2)dx + diff((3x+1)^3)
    */

    /*
    Interpreter
    Intepretor: (e.g. .2x-1 -> 0.2x+(-1))
    */

    // Temporary literals
    char x1[] {"2+7"};
    char x2[] {"f(x) = (2+7)"};
    char x3[] {"f(x) = 2+5x+7x"};

    int x1_size {sizeof(x1)/sizeof(x1[0]) - 1};


    //std::string {"f(x) = (12 - 2) + (10 * 2) x^(2+1)"};

    /*
    Calculation
    Receive string equation from Input.
    Analyse string equation.
    Simplify equation by signs (e.g. 2 - 4 -> 2 + (-4), 1/4 -> 4^(-1))
    */

    
    calc(x1, x1_size);
    





    /*
    Rules:
    Tree Data Structure must separate data so only 1 operation, 2 operands will be calculated at a time.
    Independent variables and keywords must be identified, else variables will be assumed constants.



    Add Integration
    * Naive
    * Integration by Parts

    Add Differentiation
    * Naive
    

    Tree Data Structure
    * Identify independent variables and constants
    * Separate operations by Tree data structure
    * Recursively simplify each child nodes
    * Add BOMDAS prioritisation (each equation gets assigned priority: 1, 2, 3, where 3 nodes calculates first)

    */



    /*
    Output
    Receive final result from Calculation.
    Receive working from Calculations.
    Output final results and solution working for user display.
    */


    return 0;
}