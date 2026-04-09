#include <iostream>
#include <string>

using namespace std;

struct Reservation {
    int id;
    string guestName;
    int roomNumber;
    string checkInDate;
    int nights;
};

const int MAX_RESERVATIONS = 100;
Reservation hotelReservations[MAX_RESERVATIONS];
int reservationCount = 0;

void addReservation() {
    if (reservationCount < MAX_RESERVATIONS) {
        cout << "\n--- Add New Reservation ---" << endl;

        hotelReservations[reservationCount].id = reservationCount + 1;

        cout << "Enter Guest Name: ";
        getline(cin, hotelReservations[reservationCount].guestName);

        cout << "Enter Room Number: ";
        cin >> hotelReservations[reservationCount].roomNumber;

        cout << "Enter Check-in Date (DD/MM/YYYY): ";
        cin >> hotelReservations[reservationCount].checkInDate;

        cout << "Enter Number of Nights: ";
        cin >> hotelReservations[reservationCount].nights;

        reservationCount++;
        cout << "\nReservation added successfully! ID: " << reservationCount << endl;
    }
    else {
        cout << "Error: Hotel is full, cannot add more reservations." << endl;
    }
}

void displayReservations() {
    cout << "\n--- Current Reservations ---" << endl;
    for (int i = 0; i < reservationCount; i++) {
        cout << "ID: " << hotelReservations[i].id
            << " | Guest: " << hotelReservations[i].guestName
            << " | Room: " << hotelReservations[i].roomNumber << endl;
    }
}

int main() {
    int choice;
    do {
        cout << "\n--- Hotel Management System (Admin) ---" << endl;
        cout << "1. Add Reservation" << endl;
        cout << "2. Display All Reservations" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addReservation();
            break;
        case 2:
            displayReservations();
            break;
        case 3:
            cout << "Exiting system..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 3);

    return 0;
}