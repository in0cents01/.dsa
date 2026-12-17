#include <bits/stdc++.h> 
#include <regex>
using namespace std ;
 
class Account  {
 
private : 
  string owner ; 
  int id ; 
  double balance ;  
public : 
 
  Account(string owner , int id , double balance ) : owner(owner) , id(id) , balance(balance) {} 
   
  // deposit account 
  void deposit (double amount) { 

     // concept
    if (amount <= 0  )   {   // FIX < 0 NULL and use <=0 better ! 
      std::cout << "Amount is Invalid ! "  << endl ; 
      return ; 
    }  
    balance += amount ;   

    std::cout << "Amount deposit:" << amount << endl ; 
  } 
  void withdraw(double amount ) {


     // amount withdraw  
    // concept idea
  

    if (amount <= 0 ) {
      std::cout << "Amount is Invalid  !"  << endl ; 
      return ;  
    } 
    balance -= amount ; 
    std::cout << "Amount withdraw : " << amount << endl ;
  } 
  void displayinfoAccount () {
    std::cout << "Owner "  << " | " << "Id " << " | " << "Balance" << endl ;  
    std::cout << "Owner : " << owner << endl ;
    std::cout << "Id  :" << id << endl ;
    std::cout <<"Balance :" << balance << endl ; 
  } 
  void updateAccounts(string newOwner , int newId , double newBalance) {
    owner  = newOwner ; 
    id  = newId  ;
    balance = newBalance ;
  }
  int getid() {return id ; } 
  double getbalance() {return balance ; } 
  string getowner() {return owner ;}
}  ; 

class Bank  {
 
private:  

  // #### CreateAccount 
  // #### findById 
  // #### DeleteAccounts
  // #### deposit(id) ; 
  // #### withdraw(id) 
  // #### transfer



  vector<Account> accounts ;  
public : 

  void  CreateAccount(std::vector<Account> &accounts){
    string owner ; 
    int id  ; 
    double balance ; 
    std::cout << "Owner : "  ; 
    getline(cin , owner ) ;  
    std::cout << "Id : " ;std::cin >> id ; 
    std::cout << "Balance :  " ;std::cin>>balance ; 
    accounts.push_back(Account(owner , id , balance)) ;  
    std::cout << "Acconts Create Successfully !" << endl ;  
   } 

  
  void findById(std::vector<Account> &accounts) { 
    int searhById ; 
    std::cout << "Find By Id : " ;std::cin>> searhById ;  
    bool isfound = false;  

    for (Account &s : accounts) { 
      if (s.getid() == searhById) {
        s.displayinfoAccount() ; 
        isfound = true ; 
      }
    }
  } 
  void deleteAccount(std::vector<Account> &accounts) {
    int search ; 
    bool isfound = false ; 
    std::cout << "Delete By  Id :  " ;std::cin>>search; 

    for (int i = 0 ; i < accounts.size()  ; ++i) {
      if (accounts[i].getid() == search) {
        accounts.erase(accounts.begin() + i ) ;  
        std::cout << "Account Delete Successfully !" <<  search << endl ;  
        isfound =true ; 
        return ; 
      }
    }  
    if (!isfound) std::cout << "Invalid !" << endl ;
  } 


  void updateAccounts(std::vector<Account> &accounts) {

     /// update it by searchId  
    ///  new name , id , balance }


  int  search  ; 
  std::cout << "Update By Id : " ; std::cin>> search ;  
  for (Account &s  : accounts) {
    if(s.getid() == search) {
      string owner ;
      int id ; 
      double balance ; 
      std::cout << "Owner : " ;std::cin>> owner ; 
      std::cout << "Id : " ;std::cin>>id ; 
      std::cout << "Balance : " ;std::cin>>balance ; 
      accounts.push_back(Account(owner , id , balance)) ;
        std::cout << "Student Update  Successfully !" << endl;

    }
   
    } 
  }
}  ;  

 

int  main() {

  std::vector<Account> accounts ;  
   
  return 0 ; 
}
