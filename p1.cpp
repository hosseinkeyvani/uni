/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
using namespace std;

class Bill {
private:
    string item, unit, warranty;
    int number, quantity;
    double rate, fi;

public:
    Bill() : item(""), rate(0.0), quantity(0), number(0), fi(0.0), unit(""), warranty("") {}

    Bill(string item, double rate, int quantity, int number, string unit, double fi, string warranty)
        : item(item), rate(rate), quantity(quantity), number(number), unit(unit), fi(fi), warranty(warranty) {}

    void setItem(string item) { this->item = item; }
    void setRate(double rate) { this->rate = rate; }
    void setQuantity(int quantity) { this->quantity = quantity; }
    void setNumber(int number) { this->number = number; }
    void setUnit(string unit) { this->unit = unit; }
    void setFi(double fi) { this->fi = fi; }
    void setWarranty(string warranty) { this->warranty = warranty; }

    string getItem() const { return item; }
    double getRate() const { return rate; }
    int getQuantity() const { return quantity; }
    int getNumber() const { return number; }
    string getUnit() const { return unit; }
    double getFi() const { return fi; }
    string getWarranty() const { return warranty; }

    double getAllcapital() const {
        return fi * quantity;
    }

    double gettotalprofit(int sold) const {
        return (fi - rate) * sold;
    }

    void updateQuantity(int sold) {
        if (sold <= quantity) {
            quantity -= sold;
        } else {
            cout << "Not available! " << item << endl;
        }
    }
};

Bill* findItemInInventory(vector<Bill>& inventory, const string& itemName) {
    for (Bill& b : inventory) {
        if (b.getItem() == itemName) {
            return &b;
        }
    }
    return 0;
}

void addItem(vector<Bill>& inventory) {
    bool close = false;
    while (!close) {
        int choice;
        cout << "1. Add Item." << endl;
        cout << "2. Close." << endl;
        cout << "Enter choice: " << endl;
        cin >> choice;

        if (choice == 1) {
            string item, unit, warranty;
            int number, quantity;
            double rate, fi;

            cout << "Enter Item name: " << endl;
            cin >> item;

            cout << "Enter Item number: " << endl;
            cin >> number;

            cout << "Enter Quantity of Item: " << endl;
            cin >> quantity;

            cout << "Enter Unit of Item: " << endl;
            cin >> unit;

            cout << "Enter Rate of Item: " << endl;
            cin >> rate;

            cout << "Enter Fi of Item: " << endl;
            cin >> fi;

            cout << "Enter Warranty of Item: " << endl;
            cin >> warranty;

            Bill b(item, rate, quantity, number, unit, fi, warranty);
            inventory.push_back(b);
            cout << "Item added " << endl;
        }
        else if (choice == 2) {
            close = true;
        }
    }
}

void handlePurchase(vector<Bill>& inventory) {
    cout << "Enter purchase details:" << endl;
    string itemName;
    int sold;
    double totalProfit = 0;

    while (true) {
        cout << "Enter the name of item you want to buy (or type 'finished' to finish): ";
        cin >> itemName;

        if (itemName == "finished") {
            break;
        }

        Bill* item = findItemInInventory(inventory, itemName);
        if (item == 0) {
            cout << "Item not found in inventory!" << endl;
        } else {
            cout << "Enter quantity purchased for " << item->getItem() << ": ";
            cin >> sold;

            if (sold > item->getQuantity()) {
                cout << "Not available " << item->getItem() << endl;
            } else {
                item->updateQuantity(sold);
                double profit = item->gettotalprofit(sold);  
                totalProfit += profit;
                cout << "Purchase processed successfully for " << item->getItem() << endl;
            }
        }
    }

    cout << "Total Profit from sales: " << totalProfit << endl;
}

void Financialmanagement(vector<Bill>& inventory) {
    double totalProfit = 0;
    double totalcapital = 0;
    for (const Bill& b : inventory) {
        totalProfit += b.gettotalprofit(b.getQuantity());  
        totalcapital += b.getAllcapital();
    }
    cout << "Total Profit: " << totalProfit << endl;
    cout << "All capital: " << totalcapital << endl;
}

void printBill(vector<Bill>& inventory) {
    bool close = false;
    while (!close) {
        int choice;
        cout << "1. Print Bill." << endl;
        cout << "2. Close Session." << endl;
        cout << "Enter choice: " << endl;
        cin >> choice;

        if (choice == 1) {
            cout << "Items in Bill:" << endl;

            for (const Bill& b : inventory) {
                cout << "Item: " << b.getItem();
                cout << ", Number: " << b.getNumber();
                cout << ", Quantity: " << b.getQuantity();
                cout << ", Unit: " << b.getUnit();
                cout << ", Rate: " << b.getRate();
                cout << ", Fi: " << b.getFi();
                cout << ", Warranty: " << b.getWarranty() << endl;
            }
        } else if (choice == 2) {
            close = true;
        }
    }
}

int main() {
    vector<Bill> inventory;
    bool exit = false;

    while (!exit) {
        int choice;
        cout << "Welcome to Supermarket Billing System" << endl;
        cout << "1. Add Item." << endl;
        cout << "2. Print Bill." << endl;
        cout << "3. Buy." << endl;
        cout << "4. Financial Management." << endl;
        cout << "5. Exit." << endl;
        cout << "Enter choice: " << endl;
        cin >> choice;

        if (choice == 1) {
            addItem(inventory);  
        }
        else if (choice == 2) {
            printBill(inventory); 
        }
        else if (choice == 3) {
            handlePurchase(inventory);  
        }
        else if (choice == 4) {
            Financialmanagement(inventory );
        }
        else if (choice == 5) {
            exit = true; 
            cout << "Exit" << endl;
        }
    }

    return 0;
}
