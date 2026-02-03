#pragma once
#include <iostream>
#include <string>
using namespace std;

class Customer {
private:
    int id;
    string name;
    int nights;

public:
    // Default Constructor
    Customer() {
        id = 0;
        name = "";
        nights = 0;
    }
    // Parameterized Contructor
    Customer(int id, string name, int nights) {
        setId(id);
        setName(name);
        setNights(nights);
    }
    // Setters and getters
    void setId(int id) {
        if (id <= 0) throw invalid_argument("ID must be positive!");
        this->id = id;
    }

    int getId() const { 
        return id; 
    }

    void setName(string name) {
        if (name.empty()) throw invalid_argument("Name cannot be empty!");
        this->name = name;
    }

    string getName() const { 
        return name; 
    }

    void setNights(int nights) {
        if (nights <= 0) throw invalid_argument("Nights must be positive!");
        this->nights = nights;
    }

    int getNights() const { 
        return nights; 
    }
    // Method display customer info
    void displayCustomerInfo() const {
        cout << "---------------------------------------------------------------------\n";
        cout << "| Customer booked: ID(" << id << ")  | " << name << "      | Night stay: " << nights << "     |" << endl;
        cout << "---------------------------------------------------------------------\n";
    }
};
