#include <bits/stdc++.h>
using namespace std ;


class Checkcircular {
  private :
  string name ;
  double grade ;
  double money  ;
  public :
  ~Checkcircular() {
    std::cout << "Check Deposit and Grade :" << endl ;
  }
  Checkcircular(string name , double grade , double money) {
    this -> name = name ;
    this -> grade = grade ;
    this -> money = money ;
  }
  void calculateGrade() {
    std::cout << "Grade :" ;
    if (grade >= 90) std::cout << "A" ;
    else if (grade >= 80) std::cout << "B" ;
    else if (grade >= 70) std::cout << "C" ;
    else if (grade >= 60) std::cout << "D" ;
    else if (grade >= 50) std::cout << "E" ;
    else std::cout << "F" ;
    std::cout << endl ;
  }
  void deposit(double amount) {
    if (amount < 0) {
      std::cout << "invalid amount : " << amount << endl ;
      return ;
    }
    money += amount ;
    std::cout << "Amount :" << amount << endl ;
  }
  void withdraw(double amount) {
    if (amount < 0) {
      std::cout << "invalid amount : " << amount << endl ;
      return ;
    }
    if (amount > money) {
      std::cout << "insufficient balance : " << money << endl ;
      return ;
    }
    money -= amount ;
    std::cout << "withdraw :" << amount << endl ;
  }
  void updateBalance(double new_amount) {
    if (new_amount < 0) {
      std::cout << "invalid balance : " << new_amount << endl ;
      return ;
    }
    money = new_amount ;
  }
  double balance() {
    return money ;
  }
  void displayinfo() {
    std::cout << "Name : " << name << endl ;
    std::cout << "grade : " << grade << endl ;
    std::cout << "money : " << money << endl ;
  }
} ;

int main() {
  Checkcircular student("Rayu" , 85 , 100) ;
  student.displayinfo() ;
  student.calculateGrade() ;

  student.deposit(50) ;
  std::cout << "balance : " << student.balance() << endl ;

  student.deposit(1000) ;
  student.withdraw(1000) ;
  student.updateBalance(200) ;
  std::cout << "balance : " << student.balance() << endl ;

  return 0 ;
}
