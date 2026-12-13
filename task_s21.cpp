#include <iostream>
#include <fstream>
int main() {
    int A, B;
    std::cout << "Enter A and B (B > A): ";
    std::cin >> A >> B;
    if (B <= A) {
        std::cout << "Error: B must be greater than A!" << std::endl;
        return 1;
    }
    std::ofstream outFile("output.txt");
    if (!outFile.is_open()) {
        std::cout << "Failed to open file!" << std::endl;
        return 1;
    }
    for (int i = A; i <= B; i++) {
        outFile << i * 3 << std::endl;
    }
    outFile.close();
    std::cout << "Data successfully written to file 'output.txt'" << std::endl;
    return 0;
}
