#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::string user_input;  // Creating a string variable to store user input

    std::cout << "Please enter a text: ";       //prompt user to enter text
    std::getline(std::cin, user_input);         //receive the entered line of text

    //Open a file named CSC450_CT5_mod5.txt in append mode
    std::ofstream file("C:\\Users\\new user\\Desktop\\CSC450_CT5_mod5.txt", std::ios::app);
    if (!file) {        // if file could not be opened
        std::cerr << "File could not be opened. Please try again" << std::endl;
        return 1;
    }

    // If file successfully opened
    file << user_input << std::endl;   // append user_input to file
    file.close();                      // close file after appending

    std::cout << "Input successfully appended to the target text file" << std::endl;
    std::cout << "Text file location: C:\\Users\\new user\\Desktop\\CSC450_CT5_mod5.txt" << std::endl;

    //Defining source and destination text files
    std::ifstream textFile("C:\\Users\\new user\\Desktop\\CSC450_CT5_mod5.txt");  //text file to read from
    std::ofstream reversedTextFile("C:\\Users\\new user\\Desktop\\CSC450-mod5-reverse.txt"); // text file to write to

    // Read entire file content into a string
    std::string content;
    std::string line;

    while (std::getline(textFile, line)) { //While there are still lines in source text file
        content += line + "\n";
    }

    // reversing the content
    std::string reversedContent = "";
    for (int i = content.length() - 1; i >= 0; i--) {
        reversedContent += content[i];
    }

    // Write the reversed content to destination text file
    reversedTextFile << reversedContent;
    std::cout << "Reversed content successfully written to destination text file" << std::endl;
    std::cout << "Destination text file location: C:\\Users\\new user\\Desktop\\CSC450-mod5-reverse.txt" << std::endl;

    textFile.close();
    reversedTextFile.close();

    return 0;
}
