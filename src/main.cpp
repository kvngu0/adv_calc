#include <iostream>
#include <math.h>
#include <vector>
#include "calculate/calc.h"

// Advanced Calculus Calculator

/*
Goal of this program is to automatically solve calculus questions, potentially given initial results, and display the working
*/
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

    // Temporary literals, represents real data
    std::string x1 {"22+79"};
    std::string x2[] {"f(x) = (2+7)"};
    std::string x3[] {"f(x) = 2+5x+7x"};



    //std::string {"f(x) = (12 - 2) + (10 * 2) x^(2+1)"};

    /*
    Calculation
    Receive string equation from Input.
    Analyse string equation.
    Simplify equation by signs (e.g. 2 - 4 -> 2 + (-4), 1/4 -> 4^(-1))
    */

    
    calc(x1);
    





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