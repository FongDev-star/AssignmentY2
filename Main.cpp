#include <iostream>
#include "Hotel.cpp"
using namespace std;

int main() {
    try {
        Hotel hotel;
        hotel.run();
    } catch (const invalid_argument& e) {
        cout << "\nInvalid Argument Error: " << e.what() << endl;
    }
    return 0;
}
