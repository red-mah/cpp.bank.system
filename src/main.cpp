#include <iostream>
#include <vector>
#include <string>

struct Account {
    int id;
    std::string owner;
    double balance;
};

class BankSystem {
private:
    std::vector<Account> accounts;
    int nextId = 1001;

public:
    void createAccount(const std::string& owner, double initialBalance) {
        accounts.push_back({nextId++, owner, initialBalance});
    }

    Account* findAccount(int id) {
        for (auto& acc : accounts) {
            if (acc.id == id) return &acc;
        }
        return nullptr;
    }

    bool deposit(int id, double amount) {
        Account* acc = findAccount(id);
        if (!acc || amount <= 0) return false;
        acc->balance += amount;
        return true;
    }

    bool withdraw(int id, double amount) {
        Account* acc = findAccount(id);
        if (!acc  amount <= 0  amount > acc->balance) return false;
        acc->balance -= amount;
        return true;
    }

    void printAll() const {
        for (const auto& acc : accounts) {
            std::cout << "#" << acc.id << " | " << acc.owner << " | Balance: " << acc.balance << "\n";
        }
    }
};

int main() {
    BankSystem bank;
    bank.createAccount("Ahmad", 500.0);
    bank.deposit(1001, 250.0);
    bank.withdraw(1001, 120.0);
    bank.printAll();
    return 0;
}