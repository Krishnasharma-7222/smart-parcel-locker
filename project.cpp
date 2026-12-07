#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>
#include <cstdlib>
#include <ctime>
using namespace std;

// ===============================
// CLASS 1: PARCEL
// ===============================

class Parcel {
private:
    string parcelID;
    string ownerName;
    int parcelSize;
    int pickupCode;

public:
    Parcel() {
        parcelID = "";
        ownerName = "";
        parcelSize = 0;
        pickupCode = 0;
    }

    void setDetails(string id, string owner, int size) {
        parcelID = id;
        ownerName = owner;
        parcelSize = size;
    }

    void setPickupCode(int code) {
        pickupCode = code;
    }

    string getParcelID() {
        return parcelID;
    }

    string getOwnerName() {
        return ownerName;
    }

    int getParcelSize() {
        return parcelSize;
    }

    int getPickupCode() {
        return pickupCode;
    }
};


// ===============================
// CLASS 2: COMPARTMENT
// ===============================

class Compartment {
private:
    int compartmentID;
    int size;
    bool occupied;
    string ownerName;
    string parcelID;
    int pickupCode;

public:

    Compartment() {
        compartmentID = 0;
        size = 0;
        occupied = false;
        ownerName = "";
        parcelID = "";
        pickupCode = 0;
    }

    // Chained setters using this pointer

    Compartment& setID(int id) {
        compartmentID = id;
        return *this;
    }

    Compartment& setSize(int s) {
        size = s;
        return *this;
    }

    Compartment& setOwner(string owner) {
        ownerName = owner;
        return *this;
    }

    Compartment& setParcel(string id) {
        parcelID = id;
        return *this;
    }

    Compartment& setPickupCode(int code) {
        pickupCode = code;
        return *this;
    }

    Compartment& setOccupied(bool status) {
        occupied = status;
        return *this;
    }

    int getID() {
        return compartmentID;
    }

    int getSize() {
        return size;
    }

    bool isOccupied() {
        return occupied;
    }

    int getPickupCode() {
        return pickupCode;
    }

    // Display compartment information

    void display() {
        cout << "\nCompartment C" << compartmentID;

        cout << "\nSize: ";

        if (size == 1)
            cout << "Small";
        else if (size == 2)
            cout << "Medium";
        else
            cout << "Large";

        cout << "\nStatus: ";

        if (occupied) {
            cout << "Occupied";
            cout << "\nOwner: " << ownerName;
            cout << "\nParcel ID: " << parcelID;
        }
        else {
            cout << "Available";
        }

        cout << "\n-------------------------";
    }

    // Clear compartment after pickup

    void release() {
        occupied = false;
        ownerName = "";
        parcelID = "";
        pickupCode = 0;
    }
};


// ===============================
// CLASS 3: LOCKER
// ===============================

class Locker {
private:
    Compartment compartments[5];
    int totalCompartments;

public:

    Locker() {
        totalCompartments = 5;

        // Initialize compartments using chained setters

        compartments[0].setID(1).setSize(1);
        compartments[1].setID(2).setSize(2);
        compartments[2].setID(3).setSize(3);
        compartments[3].setID(4).setSize(1);
        compartments[4].setID(5).setSize(2);
    }

    // Display locker status

    void displayStatus() {
        cout << "\n========== LOCKER STATUS ==========";

        for (int i = 0; i < totalCompartments; i++) {
            compartments[i].display();
        }

        cout << "\n";
    }

    // Find smallest available compartment

    int findBestCompartment(int parcelSize) {

        int bestIndex = -1;

        for (int i = 0; i < totalCompartments; i++) {

            if (!compartments[i].isOccupied() &&
                compartments[i].getSize() >= parcelSize) {

                if (bestIndex == -1 ||
                    compartments[i].getSize() <
                    compartments[bestIndex].getSize()) {

                    bestIndex = i;
                }
            }
        }

        return bestIndex;
    }

    // Allocate parcel

    void allotParcel() {

        string owner, parcelID;
        int size;

        cout << "\nEnter Owner Name: ";
        getline(cin >> ws, owner);

        cout << "Enter Parcel ID: ";
        getline(cin, parcelID);

        cout << "\nSelect Parcel Size:";
        cout << "\n1. Small";
        cout << "\n2. Medium";
        cout << "\n3. Large";

        cout << "\nEnter Size: ";
        cin >> size;

        if (size < 1 || size > 3) {
            throw runtime_error("Invalid parcel size!");
        }

        int index = findBestCompartment(size);

        if (index == -1) {
            throw runtime_error(
                "No suitable free compartment available!"
            );
        }

        // Generate random 4-digit pickup code

        int code = 1000 + rand() % 9000;

        compartments[index]
            .setOwner(owner)
            .setParcel(parcelID)
            .setPickupCode(code)
            .setOccupied(true);

        cout << "\nParcel successfully allocated!";
        cout << "\nCompartment Number: C"
             << compartments[index].getID();

        cout << "\nPickup Code: " << code;

        cout << "\nPlease save your pickup code.\n";
    }

    // Release parcel after pickup

    void pickupParcel() {

        int id, code;

        cout << "\nEnter Compartment Number: ";
        cin >> id;

        if (id < 1 || id > totalCompartments) {
            throw runtime_error("Invalid compartment number!");
        }

        int index = id - 1;

        if (!compartments[index].isOccupied()) {
            throw runtime_error("Compartment is already empty!");
        }

        cout << "Enter Pickup Code: ";
        cin >> code;

        if (code != compartments[index].getPickupCode()) {
            throw runtime_error("Incorrect pickup code!");
        }

        compartments[index].release();

        cout << "\nParcel picked up successfully!";
        cout << "\nCompartment C" << id
             << " is now available.\n";
    }
};


// ===============================
// MAIN FUNCTION
// ===============================

int main() {

    srand(time(0));

    Locker locker;

    int choice;

    cout << "====================================";
    cout << "\n     SMART PARCEL LOCKER SYSTEM";
    cout << "\n====================================";

    do {

        cout << "\n\n========== MAIN MENU ==========";
        cout << "\n1. Display Locker Status";
        cout << "\n2. Allot New Parcel";
        cout << "\n3. Pickup Parcel";
        cout << "\n4. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        try {

            switch (choice) {

                case 1:
                    locker.displayStatus();
                    break;

                case 2:
                    locker.allotParcel();
                    break;

                case 3:
                    locker.pickupParcel();
                    break;

                case 4:
                    cout << "\nThank you for using Smart Parcel Locker!";
                    break;

                default:
                    cout << "\nInvalid choice! Try again.";
            }

        }

        catch (const exception& e) {
            cout << "\nERROR: " << e.what() << endl;
        }

    } while (choice != 4);

    return 0;
}
