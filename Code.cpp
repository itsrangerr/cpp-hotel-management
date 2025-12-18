#include <iostream>
#include <string>
using namespace std;

// Function prototypes - because functions need a red carpet introduction
int calculateTotal(int nights, string roomType); // Calculates the total cost of your luxurious stay
int applyDiscount(double total, int nights);    // Applies discounts because who doesn't love saving money?

int main() {
    // Variables - the stars of our show
    int choice;       // What will you choose? The suspense is real!
    int nights;       // How many nights are you planning to stay? Don't overstay your welcome!
    string roomType;  // Your room type: single, double, or VIP? Choose wisely!

    // Main menu loop - where all the magic happens
    do {
        cout << "Please select your choice \n";
        cout << "1. Calculate total cost \n"; // Option 1: Let's see how much this will cost you
        cout << "2. Discount program \n";    // Option 2: Discounts! Because you're special
        cout << "3. Customer statistics \n"; // Option 3: Let's crunch some numbers
        cout << "4. Find the longest staying customer \n"; // Option 4: Who's the most loyal guest?
        cout << "0. Exit program \n";        // Option 0: Goodbye, cruel world!
        cin >> choice;

        if (choice == 0) break; // If you choose 0, we say goodbye. Don't cry!

        switch (choice) {
            
        case 1: // Case 1: Calculate total cost - time to open your wallet
            cout << "Enter number of nights: ";
            cin >> nights;
            cout << "Enter room type (single/double/vip): ";
            cin >> roomType;

            // Validate room type - because we don't want any funny business
            if (roomType != "single" && roomType != "double" && roomType != "vip" &&
                roomType != "SINGLE" && roomType != "DOUBLE" && roomType != "VIP") {
                cout << "Invalid room type!!! \n"; // Oops, that's not a valid room type
                break;
            }

            // Show the total cost - brace yourself!
            cout << "Total cost is: " << calculateTotal(nights, roomType) << "k VND \n";
            break;

        case 2: // Case 2: Discount program - because everyone loves a good deal
            if (nights < 3) {
                cout << "You are not eligible for a discount \n"; // Sorry, no discount for you!
                cout << "Total cost is: " << calculateTotal(nights, roomType) << "k VND \n";
                break;
            } else if (nights >= 3 && nights < 5) {
                cout << "You get a 5% discount \n"; // Congrats, you're saving 5%!
                cout << "Total cost is: " << applyDiscount(calculateTotal(nights, roomType), nights) << "k VND \n";
            } else if (nights >= 5) {
                cout << "You get a 10% discount \n"; // Wow, 10% off! You're a VIP now
                cout << "Total cost is: " << applyDiscount(calculateTotal(nights, roomType), nights) << "k VND \n";
            }
            break;

        case 3: { // Case 3: Customer statistics - let's play with some numbers
            int customers; // How many customers today? Let's count!
            int totalCustomers = 0, totalDays = 1; // Totals for our stats

            do {
                cout << "Enter the number of customers today (0 to exit): ";
                cin >> customers;
                if (customers == 0) break; // No customers? Time to close shop!

                cout << "Day " << totalDays++ << " has " << customers << " customers \n";
                totalCustomers += customers; // Add today's customers to the total

            } while (true);

            // Show the stats - because numbers don't lie
            if (totalCustomers == 0) {
                cout << "No customers during this period \n"; // Nobody loves us :(
                break;
            } else {
                cout << "There are a total of " << totalCustomers << " customers during this period \n";
                cout << "Number of days with customers: " << totalDays - 1 << " days \n";
            }
            break;
        }

        case 4: { // Case 4: Find the longest staying customer - the true MVP
            string name; // The name of the customer
            int nightsStayed; // How many nights did they stay?
            int maxNights = 0; // The record for the longest stay
            string longestStayingCustomer; // The name of the champion

            do {
                cout << "Enter name:" << endl;
                cin.ignore(); // Ignore leftover input
                getline(cin, name);
                if (name == "") break; // No name? We're done here

                cout << "Enter number of nights stayed:" << endl;
                cin >> nightsStayed;

                // Check if this customer is the new champion
                if (nightsStayed > maxNights) {
                    maxNights = nightsStayed;
                    longestStayingCustomer = name;
                }
            } while (true);

            // Announce the champion - drumroll, please!
            if (maxNights == 0) {
                cout << "No customers stayed \n"; // Nobody stayed? How sad
            } else {
                cout << "The longest staying customer is: " << longestStayingCustomer
                     << " with " << maxNights << " nights \n";
            }
            break;
        }

        default: // Default case: Invalid input - oops!
            cout << "Invalid input!!! \n"; // Try again, buddy
            break;
        }

    } while (true); // Keep looping until the user says goodbye

    system("pause"); // Pause the program so you can admire your work
    return 0; // The program ends here. Thanks for playing!
}

// Function to calculate the total cost - math is hard, but we got this
int calculateTotal(int nights, string roomType) {
    int total;
    if (roomType == "single" || roomType == "SINGLE") {
        total = nights * 500; // Single room: 500k per night
    } else if (roomType == "double" || roomType == "DOUBLE") {
        total = nights * 800; // Double room: 800k per night
    } else if (roomType == "vip" || roomType == "VIP") {
        total = nights * 1200; // VIP room: 1200k per night. Fancy!
    }
    return total; // Return the total cost
}

// Function to apply discounts - because saving money is fun
int applyDiscount(double total, int nights) {
    int discountedTotal;
    if (nights >= 5) {
        discountedTotal = total * 0.9; // 10% off for 5+ nights
    } else if (nights >= 3 && nights < 5) {
        discountedTotal = total * 0.95; // 5% off for 3-4 nights
    }
    return discountedTotal; // Return the discounted total
}