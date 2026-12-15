#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    // Constants
    const int CORRECT_PIN = 1234;
    const int MAX_ATTEMPTS = 3;
    const double DAILY_LIMIT = 5000.0;
    const double LARGE_WITHDRAW_FEE = 10.0;

    // Account & session variables
    string accountHolder;
    double balance = 3500.0;        // Fixed starting balance
    double totalWithdrawn = 0.0;
    int transactionCount = 0;
    int choice = 0;
    bool isAuthenticated = false;

    cout << fixed << setprecision(2);

    // Welcome Message
    cout << "=========================================\n";
    cout << "      WELCOME TO SIMPLE ATM SIMULATOR    \n";
    cout << "=========================================\n";
    cout << "Enter your name: ";
    getline(cin, accountHolder);

    // PIN Verification using a for loop (3 attempts)
    cout << "\n(Demo Hint: Default PIN is 1234)\n";
    for (int attempt = 1; attempt <= MAX_ATTEMPTS; attempt++) {
        int enteredPin;
        cout << "Enter your 4-digit PIN (Attempt " << attempt << "/" << MAX_ATTEMPTS << "): ";
        cin >> enteredPin;

        if (enteredPin == CORRECT_PIN) {
            isAuthenticated = true;
            cout << "\nAccess Granted! Welcome, " << accountHolder << ".\n";
            break;
        } else {
            cout << "Invalid PIN. ";
            if (attempt < MAX_ATTEMPTS) {
                cout << "Please try again.\n";
            }
        }
    }

    // Logical NOT (!) operator check
    if (!isAuthenticated) {
        cout << "\nStatus: Card Blocked - Too many incorrect PIN attempts.\n";
        return 0;
    }

    // Main Menu Loop (do-while)
    do {
        cout << "\n---------------- MAIN MENU ----------------\n";
        cout << "1. Check Balance & Account Status\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Pay Multiple Bills\n";
        cout << "5. Exit\n";
        cout << "-------------------------------------------\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        switch (choice) {
            case 1: {
                // Check Balance & Status (if / else-if / else)
                cout << "\n--- Account Balance ---\n";
                cout << "Account Holder  : " << accountHolder << "\n";
                cout << "Current Balance : " << balance << " EGP\n";
                cout << "Remaining Limit : " << (DAILY_LIMIT - totalWithdrawn) << " EGP\n";

                if (balance < 500.0) {
                    cout << "Account Status  : Low Balance (Consider depositing soon)\n";
                } else if (balance >= 500.0 && balance < 5000.0) {
                    cout << "Account Status  : Standard Account\n";
                } else {
                    cout << "Account Status  : VIP Account\n";
                }
                break;
            }

            case 2: {
                // Deposit Money with Input Validation
                double depositAmount;
                cout << "\n--- Deposit Money ---\n";
                cout << "Enter amount to deposit: ";
                cin >> depositAmount;

                while (depositAmount <= 0) {
                    cout << "Invalid input! Amount must be greater than 0. Try again: ";
                    cin >> depositAmount;
                }

                balance = balance + depositAmount;
                transactionCount++;

                cout << "Status: Deposit Successful!\n";
                cout << "Updated Balance: " << balance << " EGP\n";
                break;
            }

            case 3: {
                // Withdraw Money with Input Validation & Nested if
                double withdrawAmount;
                cout << "\n--- Withdraw Money ---\n";
                cout << "Enter amount to withdraw: ";
                cin >> withdrawAmount;

                while (withdrawAmount <= 0) {
                    cout << "Invalid input! Amount must be greater than 0. Try again: ";
                    cin >> withdrawAmount;
                }

                double fee = 0.0;
                if (withdrawAmount > 2000.0) {
                    fee = LARGE_WITHDRAW_FEE;
                }

                double totalDeduction = withdrawAmount + fee;

                // Nested if decision
                if (totalDeduction <= balance) {
                    if (totalWithdrawn + withdrawAmount <= DAILY_LIMIT) {
                        char confirm;
                        cout << "Amount: " << withdrawAmount << " EGP | Service Fee: " << fee << " EGP\n";
                        cout << "Total to deduct: " << totalDeduction << " EGP\n";
                        cout << "Confirm transaction? (y/n): ";
                        cin >> confirm;

                        // Logical OR (||) operator
                        if (confirm == 'y' || confirm == 'Y') {
                            balance = balance - totalDeduction;
                            totalWithdrawn = totalWithdrawn + withdrawAmount;
                            transactionCount++;

                            cout << "Status: Withdrawal Approved!\n";
                            cout << "Updated Balance: " << balance << " EGP\n";
                        } else {
                            cout << "Status: Transaction Cancelled by user.\n";
                        }
                    } else {
                        cout << "Status: Declined - Exceeds daily limit of " << DAILY_LIMIT << " EGP.\n";
                        cout << "Remaining daily limit: " << (DAILY_LIMIT - totalWithdrawn) << " EGP\n";
                    }
                } else {
                    cout << "Status: Declined - Insufficient balance (Required: " << totalDeduction << " EGP).\n";
                }
                break;
            }

            case 4: {
                // Pay Multiple Bills using a for loop
                int billCount;
                double totalPaid = 0.0;

                cout << "\n--- Pay Multiple Bills ---\n";
                cout << "How many bills do you want to pay (1-5)? ";
                cin >> billCount;

                while (billCount < 1 || billCount > 5) {
                    cout << "Invalid input! Enter a number between 1 and 5: ";
                    cin >> billCount;
                }

                for (int i = 1; i <= billCount; i++) {
                    double billAmount;
                    cout << "Enter amount for Bill #" << i << ": ";
                    cin >> billAmount;

                    while (billAmount <= 0) {
                        cout << "Invalid amount! Enter a positive value for Bill #" << i << ": ";
                        cin >> billAmount;
                    }

                    if (billAmount <= balance) {
                        balance = balance - billAmount;
                        totalPaid = totalPaid + billAmount;
                        transactionCount++;
                        cout << "-> Bill #" << i << " Status: Paid.\n";
                    } else {
                        cout << "-> Bill #" << i << " Status: Declined (Insufficient balance).\n";
                    }
                }

                cout << "\nTotal Bills Paid: " << totalPaid << " EGP\n";
                cout << "Updated Balance : " << balance << " EGP\n";
                break;
            }

            case 5: {
                // Exit Summary
                cout << "\n=========================================\n";
                cout << "Thank you for using Simple ATM, " << accountHolder << "!\n";
                cout << "Total Completed Transactions: " << transactionCount << "\n";
                cout << "Final Balance               : " << balance << " EGP\n";
                cout << "=========================================\n";
                break;
            }

            default:
                // Input Validation for Menu Choice
                cout << "\nInvalid choice! Please select a valid option from 1 to 5.\n";
                break;
        }

    } while (choice != 5);

    return 0;
}
