#include <iostream>
#include <string>
using namespace std;

struct Product
{
    string name;
    int code;
    int quantity;
    double price;
};

void printProduct(const Product& p)
{
    cout << "Name: " << p.name
        << ", Code: " << p.code
        << ", Quantity: " << p.quantity
        << ", Prise: " << p.price << endl;
}

int main()
{
    Product products[4] =
    {
        {"Bread", 101, 50, 20.5},
        {"Milk", 102, 30, 35.0},
        {"Cheese", 103, 20, 120.0},
        {"Apple", 104, 100, 15.0}
    };

    int n = 4;

    cout << "=== All products ===" << endl;
    for (int i = 0; i < n; i++)
    {
        printProduct(products[i]);
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (products[j].price > products[j + 1].price)
            {
                Product temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }

    cout << "\n=== Products by price increase ===" << endl;
    for (int i = 0; i < n; i++)
    {
        printProduct(products[i]);
    }

}