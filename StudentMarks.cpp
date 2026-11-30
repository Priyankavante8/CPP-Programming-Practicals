#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter your marks: ";
    cin >> marks;

    cout << "Your marks are: " << marks << endl;

    if (marks >= 40)
        cout << "Result: Pass";
    else
        cout << "Result: Fail";

    return 0;
}
