
#include <iostream>
#include <string>

int main()
{
    std::cout << "================================\n";
    std::cout << "       Welcome to StockDesk\n";
    std::cout << "================================\n\n";

    std::string productName = "Mechanical Keyboard";
    int quantity = 20;
    double price = 1499.00;

    double totalStockValue = quantity * price;

    std::cout << "Product Information\n";
    std::cout << "------------------------------\n";
    std::cout << "Product Name : " << productName << '\n';
    std::cout << "Quantity     : " << quantity << '\n';
    std::cout << "Price        : Rs. " << price << '\n';
    std::cout << "------------------------------\n";
    std::cout << "Total Stock Value : Rs. " << totalStockValue << '\n';
    std::cout << "================================\n";
    std::cout << "       Thank You!\n";
    std::cout << "================================\n";

    return 0;
}
