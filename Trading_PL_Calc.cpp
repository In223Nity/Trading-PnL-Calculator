#include <iostream>
#include <windows.h>
int main()
{//Declaring Variables
    double purchase_price, selling_price, purchase_value, selling_value, gross_profit_loss, return_percentage;
    int resume, quantity;

    SetConsoleOutputCP(CP_UTF8);
//Heading of the program
    std::cout << "============================" << "\n";
    std::cout << "Trading P&L Calculator:" << "\n";
    std::cout << "============================" << "\n";
    //Take input from the user
    while (1)
    {
        std::cout << "Enter the Purchase price: \u20B9";
        std::cin >> purchase_price;
        if (purchase_price <= 0)
        {
            std::cout << "Wrong input has given." << "\n";
        }
        else
        {

            std::cout << "Selling price: \u20B9";
            std::cin >> selling_price;
            if (selling_price <= 0)
            {
                std::cout << "Wrong input has given." << "\n";
                continue;
            }

            std::cout << "Quantity: ";
            std::cin >> quantity;
            if (quantity <= 0)
            {
                std::cout << "Wrong input has given." << "\n";
                continue;
            }
//Doing calculation
            purchase_value = purchase_price * quantity;
            selling_value = selling_price * quantity;
            gross_profit_loss = selling_value - purchase_value;
            return_percentage = (gross_profit_loss / purchase_value) * 100;
//Printing the result
            std::cout << "===================" << "\n";
            std::cout << "Financial Result:" << "\n";
            std::cout << "===================" << "\n";
            std::cout << "Purchase Price: \u20B9" << purchase_price << "\n";
            std::cout << "Selling Price: \u20B9" << selling_price << "\n";
            std::cout << "Quantity: " << quantity << "\n";
            std::cout << "Total Investment: \u20B9" << purchase_value << "\n";
            std::cout << "Selling value: \u20B9" << selling_value << "\n";
            std::cout << "Gross P&L: " << gross_profit_loss << "\n";
            std::cout << "P&L Percentage: " << return_percentage << "%" << "\n";
            if (gross_profit_loss > 0)
            {
                std::cout << "Trade Status: Profit";
            }
            else if (gross_profit_loss == 0)
            {
                std::cout << "It is break even condition" << "\n";
            }

            else
            {
                std::cout << "Trade Status: Loss" << "\n";
            }
            std::cout << "\n";
            std::cout << "Do you want to continue or not ? (Press:1/0): " << "\n";
            std::cin >> resume;
            if (resume == 0)
            {
                break;
            }
            else
            {
                continue;
            }
        }
    }

    return 0;
}