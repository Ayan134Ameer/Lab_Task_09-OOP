#include<iostream>
#include<string>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
};

class CreditCard : public PaymentMethod {
    string cardNumber;
public:
    CreditCard(string cn) {
        cardNumber = cn;
    }

    void processPayment(double amount) {
        if (cardNumber.length() == 16) {
            cout << "Credit card payment of $" << amount << " processed successfully." << endl;
        } else {
            cout << "Invalid card number. Payment failed." << endl;
        }
    }
};

class DigitalWallet : public PaymentMethod {
    double balance;
public:
    DigitalWallet(double b) {
        balance = b;
    }

    void processPayment(double amount) {
        if (balance >= amount) {
            balance -= amount;
            cout << "Digital wallet payment of $" << amount << " processed. Remaining balance: $" << balance << endl;
        } else {
            cout << "Insufficient balance. Payment failed." << endl;
        }
    }
};

int main() {
    CreditCard cc("1234567890123456");
    cc.processPayment(150.00);

    CreditCard cc2("12345");
    cc2.processPayment(50.00);

    DigitalWallet dw(200.00);
    dw.processPayment(80.00);

    DigitalWallet dw2(30.00);
    dw2.processPayment(100.00);

    return 0;
}