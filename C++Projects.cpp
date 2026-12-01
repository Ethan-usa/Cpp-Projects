//random number generator

#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main() {
    srand(time(0));
    int secret_number = rand() %100 + 1;
    int guess;
    cout << "guess a number 1-100";
    while(true) {
        cin >> guess;
    if (guess > secret_number) {
        cout << "Too High";
    }
    else if (guess < secret_number) {
        cout << "Too Low";
    }
    else {
        cout << "You got it";
        break;
    }
}
    return 0;
}

//Inventory system(kinda)

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Item {
public:
    string name;
    int quantity;

    Item(string itemName, int itemQuantity) {
        name = itemName;
        quantity = itemQuantity;
    }
};


class Inventory {
private:
    vector<Item> items;

public:
    
    void addItem() {
        string addName;
        int addQuantity;

        cout << "Enter item name: ";
        cin >> addName;

        cout << "Enter item quantity: ";
        cin >> addQuantity;

        Item newItem(addName, addQuantity);
        items.push_back(newItem);

        cout << "Added " << addQuantity << " x " << addName << " to inventory!\n";
    }

    
    void displayInventory() {
        cout << "\n--- Your Inventory ---\n";
        if (items.empty()) {
            cout << "Inventory is currently empty.\n";
            return;
        }

        for (const Item& item : items) {
            cout << "- " << item.name << " | Quantity: " << item.quantity << "\n";
        }
    }
};

int main() {
    Inventory myInventory;

    
    myInventory.addItem();
    myInventory.addItem();

    myInventory.displayInventory();

    return 0;
}

//more to come