#include "replace.hpp"

void replaceInFile(const std::string& filename, const std::string& s1, const std::string& s2) {

    std::ifstream inputFile(filename);
    if (!inputFile.is_open()) {
        std::cerr << "Error: Cannot open input file: " << filename << std::endl;
        return;
    }

    std::string outputFilename = filename + ".replace";
    std::ofstream outputFile(outputFilename);
    if (!outputFile.is_open()) {
        std::cerr << "Error: Cannot create output file: " << outputFilename << std::endl;
        inputFile.close();
        return;
    }

    std::string line;
    size_t pos = 0;
    while (std::getline(inputFile, line)) {
        pos = 0;
        while ((pos = line.find(s1, pos)) != std::string::npos) {
            line = line.substr(0, pos) + s2 + line.substr(pos + s1.length());
            pos += s2.length();
        }
        outputFile << line;
        
        if (!inputFile.eof()) {
            outputFile << std::endl;
        }
    }

    inputFile.close();
    outputFile.close();
    std::cout << "Replacement completed. Output written to " << outputFilename << std::endl;
}
