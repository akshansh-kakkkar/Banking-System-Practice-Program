#include <iostream>
#include <iomanip>

void ShowBalance(double balance);
double DepositMoney();
double WithdrawMoney(double balance);

int main()
{
    double balance = 0;
    int choice = 0;

    do
    {
        std::cout << "******************************\n";
        std::cout << "Enter Your Choice\n";
        std::cout << "******************************\n";
        std::cout << "1. SHOW BALANCE\n";
        std::cout << "2. DEPOSIT BALANCE\n";
        std::cout << "3. WITHDRAW BALANCE\n";
        std::cout << "4. EXIT\n";
        std::cin >> choice;

        switch (choice)
        {
        case 1:
            ShowBalance(balance);
            break;
        case 2:
            balance += DepositMoney();
            ShowBalance(balance);
            break;
        case 3:
            balance -= WithdrawMoney(balance);
            ShowBalance(balance);
            break;
        case 4:
            std::cout << "THANKS FOR VISITING\n";
            ShowBalance(balance);

        default:
            std::cout << "Something went wrong\n";
        }

    } while (choice != 4);
}

void ShowBalance(double Balance)
{
    std::cout << "Your Balance is: $" << std::setprecision(2) << std::fixed << Balance << '\n';
}

double DepositMoney()
{
    double amount = 0;
    std::cout << "Enter amount to be deposited.";
    std::cin >> amount;
    return amount;
}
double WithdrawMoney(double balance)
{
    double amount = balance;
    std::cout << "Enter amount to be withdrawn.";
    std::cin >> amount;
    if (amount > balance)
    {
        std::cout << "Insufficient funds you are so poor.";
        return 0;
    }
    else if (amount <= 0)
    {
        std::cout << "This is not a valid amount";
        return 0;
    }
    else
    {
        return amount;
    }
}