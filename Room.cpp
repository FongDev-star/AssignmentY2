#pragma once
#include <iostream>
#include "Customer.cpp"
using namespace std;

class Room {
protected:
    int roomNumber;
    bool isBooked;
    Customer* customer;

public:
    // Default Constructor
    Room() {
        roomNumber = 0;
        isBooked = false;
        customer = 0;
    }
    // Constructor with roomNumber
    Room(int number) {
        roomNumber = number;
        isBooked = false;
        customer = 0;
    }
    // Setters and Getters
    void setRoomNumber(int number) {
        if (number <= 0) throw invalid_argument("Room number must be positive!");
        roomNumber = number;
    }

    int getRoomNumber() const { 
        return roomNumber; 
    }
    bool getIsBooked() const { 
        return isBooked; 
    }

    // Method book room message
    void bookRoom(Customer* cust) {
        if (!isBooked) {
            isBooked = true;
            customer = cust;
            cout << "Room " << roomNumber << " is booked successfully!" << endl;
        } else {
            cout << "Room " << roomNumber << " is already booked!" << endl;
        }
    }

    // book room details
    void displayBooking() const {
        if (isBooked && customer != nullptr) {
            cout << "Room number : " << roomNumber << endl;
            customer->displayCustomerInfo();
        } else {
            cout << "Room " << roomNumber << " is not booked yet!" << endl;
        }
    }

    // Display room
    void displayRoom() const {
       cout << "Room " << roomNumber;
       cout<<endl;
    }
};
