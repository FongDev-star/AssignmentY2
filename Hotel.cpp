#pragma once
#include <iostream>
#include "Room.cpp"
#include "Customer.cpp"
using namespace std;

class Hotel {
private:
    static const int size = 5;
    Room rooms[size];

public:
    Hotel() {
        for(int i = 0; i<size; i++){
            rooms[i].setRoomNumber(i + 1);
        }
    }

    void showAvailableRooms() const {
        cout << "\n=============================" << endl;
        cout << "|     Show Available Room   |" <<endl;
        cout << "=============================" << endl;
        cout << "There are available rooms: " <<endl;
        bool anyAvailable = false;
        for(int i = 0; i< size; i++){
            if(!rooms[i].getIsBooked()){
                rooms[i].displayRoom();
                anyAvailable = true;
            }
        }
        if(!anyAvailable){
            cout<<"No room available!"<<endl;
        }
    }

    void bookRoom() {
        int id, nights, roomNum;
        string name;

        cout << "\n=======================" << endl;
        cout << "|      Book Room      |" <<endl;
        cout << "=======================" <<endl;
        cout << "Please enter information below:"<<endl;
        cout << "Enter customer id: ";
        cin >> id;
        cin.ignore();
        cout << "Enter customer name: ";
        getline(cin, name);
        cout << "Enter number of night stay: ";
        cin >> nights;
        cout << "Enter room number: ";
        cin >> roomNum;

        Customer* c = new Customer(id,name,nights);

        for(int i = 0; i<size; i++){
            if(rooms[i].getRoomNumber() == roomNum){
                rooms[i].bookRoom(c);
                return;
            }
        }
        cout << "Room not found!" << endl;
    }

    void checkRoomBooking() const {
        int roomNum;
        cout << "\n==============================================" << endl;
        cout << "|      Check if a room is already booked     |" <<endl;     
        cout << "==============================================" << endl;
        cout << "Enter room number to check: ";
        cin >> roomNum;

        for (int i = 0; i < size; i++) {
           if(rooms[i].getRoomNumber() == roomNum){
            rooms[i].displayBooking();
            return;
           }
        }

        cout << "Room not found!" << endl;
    }

    void run() {
        int choice;
        do {
            cout << "\n============ Welcome To Hotel Room Booking System =============\n";
            cout << "|          Main Menu:                                         |\n";                                     
            cout << "|          1. Show Available Room                             |\n";
            cout << "|          2. Booking Room                                    |\n";
            cout << "|          3. Check if a room is already booked               |\n";
            cout << "|          0. Exit program                                    |\n";
            cout << "|_____________________________________________________________|\n\n";

            cout << "Enter an option: ";
            cin >> choice;

            switch (choice) {
                case 1: showAvailableRooms(); break;
                case 2: bookRoom(); break;
                case 3: checkRoomBooking(); break;
                case 0: cout << "Program exiting..." << endl; break;
                default: cout << "Invalid option!" << endl;
            }

        } while (choice != 0);
    }
};
