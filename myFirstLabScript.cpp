#include <iostream>
using namespace std;

int main() {

    string name;
    int studentId;

    std::cout << "What is your name?\n";
    std::cin >> name;
    std::cout << "Hello " << name << "! What is your Student ID?\n";
    std::cin >> studentId;
    std::cout << "Your student ID is " << studentId << endl;
}