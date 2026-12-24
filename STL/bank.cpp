#include <bits/stdc++.h> 
using namespace std ;

class Account {

private :
  string owner ;
  int id ;
  double balance ;
public :

  Account(string owner, int id, double balance) : owner(owner), id(id), balance(balance) {}

  // deposit account
  void deposit(double amount) {
    if (amount <= 0) {
      std::cout << "Amount is Invalid !" << endl;
      return;
    }
    balance += amount;
    std::cout << "Amount deposit : " << amount << endl;
  }

  void withdraw(double amount) {
    if (amount <= 0) {
      std::cout << "Amount is Invalid !" << endl;
      return;
    }
    if (amount > balance) {
      std::cout << "Insufficient Balance !" << endl;
      return;
    }
    balance -= amount;
    std::cout << "Amount withdraw : " << amount << endl;
  }

  void displayinfoAccount() const {
    std::cout << "Owner   : " << owner << endl;
    std::cout << "Id      : " << id << endl;
    std::cout << "Balance : " << balance << endl;
  }

  void updateAccounts(string newOwner, int newId, double newBalance) {
    owner = newOwner;
    id = newId;
    balance = newBalance;
  }

  int getid() const { return id; }
  double getbalance() const { return balance; }
  string getowner() const { return owner; }
};

class Bank {

public :

  void CreateAccount(std::vector<Account> &accounts) {
    string owner;
    int id;
    double balance;
    std::cout << "Owner : ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, owner);
    std::cout << "Id : "; std::cin >> id;
    std::cout << "Balance : "; std::cin >> balance;
    if (balance < 0) {
      std::cout << "Balance is Invalid !" << endl;
      return;
    }
    for (const Account &a : accounts) {
      if (a.getid() == id) {
        std::cout << "Id Already Exists !" << endl;
        return;
      }
    }
    accounts.push_back(Account(owner, id, balance));
    std::cout << "Account Create Successfully !" << endl;
  }

  void displayAllAccounts(const std::vector<Account> &accounts) const {
    if (accounts.empty()) {
      std::cout << "No accounts yet" << endl;
      return;
    }
    for (const Account &a : accounts) a.displayinfoAccount();
  }

  void findById(const std::vector<Account> &accounts) const {
    int searchById;
    bool isfound = false;
    std::cout << "Find By Id : "; std::cin >> searchById;
    for (const Account &a : accounts) {
      if (a.getid() == searchById) {
        a.displayinfoAccount();
        isfound = true;
        break;
      }
    }
    if (!isfound) std::cout << "Id invalid !" << endl;
  }

  void deleteAccount(std::vector<Account> &accounts) {
    int search;
    bool isfound = false;
    std::cout << "Delete By Id : "; std::cin >> search;
    for (size_t i = 0; i < accounts.size(); ++i) {
      if (accounts[i].getid() == search) {
        accounts.erase(accounts.begin() + i);
        std::cout << "Account Delete Successfully !" << endl;
        isfound = true;
        break;
      }
    }
    if (!isfound) std::cout << "Id invalid !" << endl;
  }

  void updateAccounts(std::vector<Account> &accounts) {
    int search;
    bool isfound = false;
    std::cout << "Update By Id : "; std::cin >> search;
    for (Account &a : accounts) {
      if (a.getid() == search) {
        string owner;
        int id;
        double balance;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Owner : ";
        std::getline(std::cin, owner);
        std::cout << "Id : "; std::cin >> id;
        std::cout << "Balance : "; std::cin >> balance;
        if (balance < 0) {
          std::cout << "Balance is Invalid !" << endl;
          return;
        }
        for (const Account &b : accounts) {
          if (b.getid() == id && &b != &a) {
            std::cout << "Id Already Exists !" << endl;
            return;
          }
        }
        a.updateAccounts(owner, id, balance);
        isfound = true;
        std::cout << "Account Update Successfully !" << endl;
        break;
      }
    }
    if (!isfound) std::cout << "Id invalid !" << endl;
  }

  void deposit(std::vector<Account> &accounts) {
    int searchId;
    double amount;
    bool isfound = false;
    std::cout << "Deposit By Id : "; std::cin >> searchId;
    for (Account &a : accounts) {
      if (a.getid() == searchId) {
        std::cout << "Amount : "; std::cin >> amount;
        a.deposit(amount);
        isfound = true;
        break;
      }
    }
    if (!isfound) std::cout << "Id invalid !" << endl;
  }

  void withdraw(std::vector<Account> &accounts) {
    int searchId;
    double amount;
    bool isfound = false;
    std::cout << "Withdraw By Id : "; std::cin >> searchId;
    for (Account &a : accounts) {
      if (a.getid() == searchId) {
        std::cout << "Amount : "; std::cin >> amount;
        a.withdraw(amount);
        isfound = true;
        break;
      }
    }
    if (!isfound) std::cout << "Id invalid !" << endl;
  }

  void transfer(std::vector<Account> &accounts) {
    int fromId, toId;
    double amount;
    std::cout << "From Id : "; std::cin >> fromId;
    std::cout << "To Id : "; std::cin >> toId;
    std::cout << "Amount : "; std::cin >> amount;
    Account *from = nullptr;
    Account *to = nullptr;
    for (Account &a : accounts) {
      if (a.getid() == fromId) from = &a;
      if (a.getid() == toId) to = &a;
    }
    if (from == nullptr || to == nullptr) {
      std::cout << "Account Not Found !" << endl;
      return;
    }
    if (from == to) {
      std::cout << "Cannot Transfer To Same Account !" << endl;
      return;
    }
    if (amount <= 0) {
      std::cout << "Amount is Invalid !" << endl;
      return;
    }
    if (from->getbalance() < amount) {
      std::cout << "Insufficient Balance !" << endl;
      return;
    }
    from->withdraw(amount);
    to->deposit(amount);
    std::cout << "Transfer Successfully !" << endl;
  }
};

int main() {

  Bank bank;
  std::vector<Account> accounts;
  int choice = 0;

  do {
    std::cout << "\n1. Create Account : " << endl;
    std::cout << "2. Display All Accounts : " << endl;
    std::cout << "3. Find By Id : " << endl;
    std::cout << "4. Update Account : " << endl;
    std::cout << "5. Delete Account : " << endl;
    std::cout << "6. Deposit : " << endl;
    std::cout << "7. Withdraw : " << endl;
    std::cout << "8. Transfer : " << endl;
    std::cout << "9. Exit" << endl;
    std::cout << "Choice : ";

    if (!(std::cin >> choice)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      choice = 0;
    }

    switch (choice) {
      case 1: bank.CreateAccount(accounts);        break;
      case 2: bank.displayAllAccounts(accounts);   break;
      case 3: bank.findById(accounts);             break;
      case 4: bank.updateAccounts(accounts);       break;
      case 5: bank.deleteAccount(accounts);        break;
      case 6: bank.deposit(accounts);              break;
      case 7: bank.withdraw(accounts);             break;
      case 8: bank.transfer(accounts);             break;
      case 9: std::cout << "Bye" << endl;          break;
      default: std::cout << "Invalid Choice" << endl;
    }

  } while (choice != 9);

  return 0;
} 


