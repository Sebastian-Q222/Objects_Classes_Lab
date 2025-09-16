//Last Edited 9/15/25, Sebastian Quirarte, Lab Activities Objects and Classes I
#include <iostream>
#include <vector>
#include <string>
class BankAccount {
private:
    //Requirement needed to get full points for assignent, cannot access direclty outside
    std::string accountNumber;
    std::string accountHolderName;
    double balance;

public:
    // Default constructor, used 8.6 Initialization and constructors, as a helper
    BankAccount() {
        accountNumber = "0000";
        accountHolderName = "Unknown";
        balance = 0.0;
    }

    // Parameterized constructor
    BankAccount(std::string accNum, std::string holderName, double initialBalance) {
        accountNumber = accNum;
        accountHolderName = holderName;

        // If else statement for balance, making sure it doesn't go negative
        if (initialBalance >= 0) {
            balance = initialBalance;  // use the provided balance
        }
        else {
            balance = 0.0;             // set to 0 if negative
        }
    }

    // Getters for private!
    std::string getAccountNumber() const { return accountNumber; }
    std::string getAccountHolderName() const { return accountHolderName; }
    double getBalance() const { return balance; }

    // Setter for account holder name
    void setAccountHolderName(const std::string& newName) { accountHolderName = newName; }

    // Deposit method
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            std::cout << "Deposit successful! New balance: $" << balance << std::endl;
        }
        else {
            std::cout << "Invalid deposit amount, choose a positive number please." << std::endl;
        }
    }

    // Withdrawing method
    bool withdraw(double amount) {
        if (amount <= 0) {
            std::cout << "Invalid withdrawal amount, you don't have that much yet :(." << std::endl;
            return false;
        }
        // simple check to make sure they have enough money to proceed
        if (amount > balance) {
            std::cout << "Insufficient funds. Withdrawal failed.... did you forget how much you have?" << std::endl;
            return false;
        }
        //taking away what they withdrew from balance and replacing it
        balance -= amount;
        std::cout << "Withdrawal successful! New balance: $" << balance << std::endl;
        return true;
    }
};

// Helper function to display all account informations
void displayAccounts(const std::vector<BankAccount>& accounts) {
    if (accounts.empty()) {
        std::cout << "No accounts available." << std::endl;
        return;
    }

    for (size_t i = 0; i < accounts.size(); ++i) {
        std::cout << "Account Number: " << accounts[i].getAccountNumber()
            << ", Holder: " << accounts[i].getAccountHolderName()
            << ", Balance: $" << accounts[i].getBalance() << std::endl;
    }
}
//Menu for all the options we have 1-5
int main() {
    std::vector<BankAccount> accounts;
    int choice;

    do {
        std::cout << "\nBank System Menu:\n";
        std::cout << "Only use numbers 1-5 please\n";
        std::cout << "1. Create Account\n";
        std::cout << "2. View Accounts\n";
        std::cout << "3. Deposit Funds\n";
        std::cout << "4. Withdraw Fundings\n";
        std::cout << "5. Exit Menu\n";
        std::cout << "\nEnter your choice here: ";

        std::cin >> choice;

        if (choice == 1) {
            std::string accNum, name;
            double initBalance;
            std::cout << "Enter account number: ";
            std::cin >> accNum;
            std::cout << "Enter account holder name: ";
            std::cin >> name;
            std::cout << "Enter initial balance: ";
            std::cin >> initBalance;

            BankAccount newAcc(accNum, name, initBalance);
            accounts.push_back(newAcc);
            std::cout << "Account created successfully!" << std::endl;

        }
        //Just displays accounts if 2 is pressed
        else if (choice == 2) {
            displayAccounts(accounts);

        }
        //If 3 is pressed them a deposit screen is shown, if valid moves on to next screen showing to deposit an amount
        else if (choice == 3) {
            std::string accNum;
            double amount;
            std::cout << "Enter account number to deposit: ";
            std::cin >> accNum;
            bool found = false;

            for (size_t i = 0; i < accounts.size(); ++i) {
                if (accounts[i].getAccountNumber() == accNum) {
                    std::cout << "Enter deposit amount: ";
                    std::cin >> amount;
                    accounts[i].deposit(amount);  // deposit to the matched account
                    found = true;
                    break;
                }
            }
            if (!found) std::cout << "Account not found!" << std::endl;
        }
        //Making sure an account is valid, if false shows "account not found" if it is then can withdrawl an amount
        else if (choice == 4) {
            std::string accNum;
            double amount;
            std::cout << "Enter account number to withdraw: ";
            std::cin >> accNum;
            bool found = false;

            for (size_t i = 0; i < accounts.size(); ++i) {
                if (accounts[i].getAccountNumber() == accNum) {
                    std::cout << "Enter withdrawal amount: ";
                    std::cin >> amount;
                    accounts[i].withdraw(amount);  // actually withdraw
                    found = true;
                    break;
                }
            }
            if (!found) std::cout << "Account not found!" << std::endl;
        }
        //Leaaving program
        else if (choice == 5) {
            std::cout << "Exiting program, thank you for working with us!" << std::endl;

        }
        //If anything else, then provides this message
        else {
            std::cout << "Invalid choice. Try again please with a number 1-5." << std::endl;
        }
    //Leave
    } while (choice != 5);

    return 0;
}
