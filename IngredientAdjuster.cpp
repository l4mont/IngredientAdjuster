// IngredientAdjuster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>  // for input/output
#include <string>    // for ingredient names
#include <iomanip>   // for formatting output
#include <limits>    // for numeric limits
using namespace std;
// START
// prompt user for number of original servings
// prompt user for number of desired servings
// For each of 3 ingredients 
// Prompt user for ingredients
// Prompt user for amount
// Calculate adjusted amount
// Calculate adjusted amount using ratio:new_amount = original_amount * (desired_servings / original_servings)
// Display the ingredient name and adjusted amount
// END
int main()
{
    //Step.1: Declare and initialize variables
    double originalServings = 0.0;  // Original number of servings
    double desiredServings = 0.0;   // Desired number of servings
    std::string ingredientName = ""; // Name of each ingredient
    double ingredientAmount = 0.0;   // Original amount of ingredient
    double adjustedAmount = 0.0;     // Adjusted amount for desired servings
    //Step.2: Prompt user for servings
    std::cout << "Enter the number of original servings: ";
    while (!(std::cin >> originalServings) || originalServings <= 0) {
        std::cout << "Invalid input. Please enter a number greater than 0: ";
        std::cin.clear();                 // Clear error flag
        std::cin.ignore(10000, '\n');     // Ignore invalid input
    }
    std::cout << "Enter the number of desired servings: ";
    while (!(std::cin >> desiredServings) || desiredServings <= 0) {
        std::cout << "Invalid input. Please enter a number greater than 0: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    //Step.3: Loop for 3 ingredients
    for (int i = 1; i <= 3; ++i) {
        // Clear leftover newline before using getline
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "\nEnter the name of ingredient #" << i << ": ";
        std::getline(std::cin, ingredientName); // Allows spaces in name
        std::cout << "Enter the amount of " << ingredientName << ": ";
        while (!(std::cin >> ingredientAmount) || ingredientAmount < 0) {
            std::cout << "Invalid input. Enter a non-negative number: ";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
        }
        //Step.4: Calculate adjusted amount
        adjustedAmount = ingredientAmount * (desiredServings / originalServings);
        //Step.5: Display result with 2 decimal places
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Adjusted amount of " << ingredientName << ": "
            << adjustedAmount << "\n";
    }
    std::cout << "\nALL ingredients adjusted successfully!\n";
    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file