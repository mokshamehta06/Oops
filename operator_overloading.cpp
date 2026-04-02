#include <iostream>
using namespace std;

class Counter {
private:
    int value;

public:
    // Constructor to initialize the counter value
    Counter(int v = 0) : value(v) {}
  
    // Overloading the prefix '++' operator (pre-increment)
    Counter operator++() {
        value++;  // Increment the value
        return *this;  // Return the updated object
    }

    // Overloading the postfix '++' operator (post-increment)
    Counter operator++(int) {
        Counter temp = *this;  // Store the current value
        value++;  // Increment the value
        return temp;  // Return the old value (before increment)
    }

    // Display the current value
    void display() const {
        cout << "Counter Value: " << value << endl;
    }
};

int main() {
    Counter c1(5);

    // Using the prefix increment operator
    ++c1;  // Calls the prefix overloaded operator
    cout << "After prefix increment: ";
    c1.display();  // Output: 6

    // Using the postfix increment operator
    c1++;  // Calls the postfix overloaded operator
    cout << "After postfix increment: ";
    c1.display();  // Output: 7

    return 0;
}
