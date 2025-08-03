#include <iostream>

#include <limits>
#include <cctype>

// Function prototypes
void mainProgram();
void getLength_Width(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

int main() {
    mainProgram();
    return 0;
}

//
 This controls the overall flow of the program.
 Asks  the user for rectangle dimensions then
 calculates properties, and displays results until the user chooses to quit.

void mainProgram() {
    char response;
    do {
        double length, width;
        getLength_Width(length, width);

        double perimeter = calcPerimeter(length, width);
        double area = calcArea(length, width);

        displayProperties(perimeter, area);

        std::cout << "Would you like to process another rectangle? (y/n): ";
        std::cin >> response;
        response = std::tolower(response);

        // Clear input buffer in case of invalid input
        while (std::cin.fail() || (response != 'y' && response != 'n')) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter 'y' to continue or 'n' to quit: ";
            std::cin >> response;
            response = std::tolower(response);
        }

    } while (response == 'y');

    std::cout << "Program completed. Goodbye!\n";
}


 //  asks the user to enter the length and width of a rectangle.
 Then validates that both are positive numbers (> 0). (as this is a requirement)

// param length Reference variable to store the validated length then the width Reference variable to store the validated width.

void getLength_Width(double& length, double& width) {
    while (true) {
        std::cout << "Enter the length of the rectangle (> 0): ";
        std::cin >> length;
        if (std::cin.fail() || length <= 0) {
            std::cout << "Invalid input. Length must be a positive number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        std::cout << "Enter the width of the rectangle (> 0): ";
        std::cin >> width;
        if (std::cin.fail() || width <= 0) {
            std::cout << "Invalid input. Width must be a positive number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        // Valid inputs received
        break;
    }
}

// here this Calculates the perimeter of a rectangle.
 * 
 * @param length The length of the rectangle.
 * @param width The width of the rectangle.
 * @return The perimeter of the rectangle.
 * Preconditions:
 *   - length and width are positive numbers.
 */
double calcPerimeter(double length, double width) {
    return 2 * (length + width);
}

// this is for area of the rectangle
 * Calculates the area of a rectangle.
 * 
 * @param length The length of the rectangle.
 * @param width The width of the rectangle.
 * @return The area of the rectangle.
 * Preconditions:
 *   - length and width are positive numbers.
 */
double calcArea(double length, double width) {
    return length * width;
}

// and then this is the final print for our program  as it
 Displays the perimeter and area of the rectangle.

 */
void displayProperties(double perimeter, double area) {
    std::cout << "Perimeter of the rectangle: " << perimeter << "\n";
    std::cout << "Area of the rectangle: " << area << "\n";
}
