#include<iostream>
using namespace std;
int main() {
    int age;
    cin >> age; // Input age from user
    if (age >= 18) {
        cout << "You are an adult." << endl; // Output if age is 18 or older
    } else {
        cout << "You are a minor." << endl; // Output if age is less than 18
    }
    cout << "Thank you for using the program!" << endl; // Additional message
    cout << "Have a great day!" << endl; // Another message to the user
    cout << "Goodbye!" << endl; // Farewell message
    cout << "This is a simple if-else example." << endl; // Explanation of

    return 0; // Main function returns 0 indicating successful execution
}