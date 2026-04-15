#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

int main() {
    std::string userInput;

    // Get user input
    std::cout << "Enter some text to store in the file: ";
    std::getline(std::cin, userInput);

    // Append user input to the txt file
    std::ofstream outFile("CSC450_CT5_mod5.txt", std::ios::app);
    if (!outFile) {
        std::cout << "Error opening file for writing.\n";
        return 1;
    }
    outFile << userInput << "\n";
    outFile.close();

    // Read entire file into a string
    std::ifstream inFile("CSC450_CT5_mod5.txt");
    if (!inFile) {
        std::cout << "Error opening file for reading.\n";
        return 1;
    }

    std::string fileData((std::istreambuf_iterator<char>(inFile)),
                          std::istreambuf_iterator<char>());
    inFile.close();

    // Reverseal
    std::reverse(fileData.begin(), fileData.end());

    // Write reversed text to new file
    std::ofstream reverseFile("CSC450-mod5-reverse.txt");
    reverseFile << fileData;
    reverseFile.close();

    std::cout << "Data saved and reversed file created.\n";
    return 0;
}