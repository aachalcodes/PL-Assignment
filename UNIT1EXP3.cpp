#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

class Product {
private:
    int productID;
    string productName;
    float price;
    int monthlySales[12];
    int totalQuantity;
    float totalBill;

    static void clearInputBuffer() {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

public:
    Product()
        : productID(0), productName(""), price(0.0f), totalQuantity(0), totalBill(0.0f) {
        for (int i = 0; i < 12; ++i) {
            monthlySales[i] = 0;
        }
    }

    void acceptDetails() {
        while (true) {
            cout << "Enter product ID: ";
            if (cin >> productID && productID > 0) {
                break;
            }
            cout << "Invalid ID. Enter a positive integer.\n";
            clearInputBuffer();
        }

        clearInputBuffer();
        cout << "Enter product name: ";
        getline(cin, productName);

        while (true) {
            cout << "Enter price per unit: ";
            if (cin >> price && price >= 0.0f) {
                break;
            }
            cout << "Invalid price. Enter a non-negative number.\n";
            clearInputBuffer();
        }

        cout << "Enter monthly sales for 12 months:\n";
        totalQuantity = 0;
        for (int i = 0; i < 12; ++i) {
            int sale = 0;
            while (true) {
                cout << "  Month " << (i + 1) << ": ";
                if (cin >> sale && sale >= 0) {
                    break;
                }
                cout << "  Invalid sale. Enter a non-negative integer.\n";
                clearInputBuffer();
            }
            monthlySales[i] = sale;
            totalQuantity += sale;
        }

        totalBill = static_cast<float>(totalQuantity) * price;
    }

    void displayDetails() const {
        cout << "\nProduct ID: " << productID << '\n'
             << "Product name: " << productName << '\n'
             << "Price: " << price << '\n'
             << "Total quantity sold: " << totalQuantity << '\n'
             << "Total bill: " << totalBill << '\n';
    }

    float getTotalBill() const {
        return totalBill;
    }
};

int main() {
    int n = 0;
    while (true) {
        cout << "Enter number of products: ";
        if (cin >> n && n > 0) {
            break;
        }
        cout << "Invalid count. Enter a positive integer.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    vector<Product> products(n);
    float grandTotal = 0.0f;

    for (int i = 0; i < n; ++i) {
        cout << "\n--- Product " << (i + 1) << " Details ---\n";
        products[i].acceptDetails();
        grandTotal += products[i].getTotalBill();
    }

    cout << "\n----- All product details -----\n";
    for (const auto& item : products) {
        item.displayDetails();
    }

    cout << "\nGrand Total Bill: " << grandTotal << '\n';
    return 0;
}