#include <iostream>
using namespace std;

int main ()
{
    // Constant rate per unit for each tier
    const double RATE1 = 0.20;
    const double RATE2 = 0.50;
    const double RATE3 = 0.80;

    // Variable declarations
    char continueChoice = 'Y';      
    string name;                    
    int unit;                       
    double price, totalBill, ratePerUnit;  

    // Program title and header
    cout << "----------------------------------------" << endl;
    cout << "      ELECTRICITY BILL CALCULATOR       " << endl;
    cout << "----------------------------------------" << endl;

    // Repeat process while user chooses 'Y' or 'y'
    while (continueChoice == 'Y' || continueChoice == 'y') {

        // a. Accept the customer name
        cout << "Enter customer name: ";
        getline(cin, name);

        // Input validation: Ensure name is not empty or just a space
        while (name.empty() || name == " ") {
            cout << "Error. Please enter customer name again: ";
            getline(cin, name);
        }

        // a. Accept the total units consumed
        // Validate numeric and non-negative input
        cout << "Enter total units consumed: ";
        while (!(cin >> unit) || unit < 0) { 
            
            cout << "Error. Please enter a valid number of units: ";
            cin.clear();              // Clear error flag if non-numeric input(like letter)
            cin.ignore(10000, '\n');  // Discard invalid input: Clear leftover up to 10000/newline character occurs
        }

        // b. Calculate total bill based on rate structure using selection 
        if (unit>=0 && unit<= 200) {
            price = unit * RATE1;
            ratePerUnit = RATE1;
            } else if (unit>=201 && unit<= 500) {
            price = unit * RATE2;
            ratePerUnit = RATE2;
        } else {
            price = unit * RATE3;
            ratePerUnit = RATE3;
        }

        // c. Apply 5% discount if bill exceeds RM200
        if (price > 200) {
            double discount = price * 0.05;
            totalBill = price - discount;
        } else {
            totalBill = price;
        }

        // Display final bill summary
        cout << "\n======== BILL SUMMARY ========" << endl;
        cout << "Customer Name  : " << name << endl;
        cout << "Units Consumed : " << unit << " units" << endl;
        cout << "Rate per Unit  : RM" << ratePerUnit << endl;
        cout << "---------------------------------" << endl;
        cout << "Total Bill (RM): " << totalBill << endl;
        cout << "=================================" << endl;

        // Ask user if they want to calculate another bill (iteration control)
        cout << "\nDo you want to calculate another bill? (Y/N): ";
        cin >> continueChoice;

        // Validate Y/N input
        while (continueChoice != 'Y' && continueChoice != 'y' &&
               continueChoice != 'N' && continueChoice != 'n') {
            cout << "Invalid input. Please enter Y or N: ";
            cin >> continueChoice;
        }

        cin.ignore(10000, '\n'); // Clear leftover up to 10000/newline character occurs
        cout << endl;
}

    // Program termination message
    cout << "Program ended. Thank you!" << endl;
    return 0;
}
