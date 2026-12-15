#include <bits/stdc++.h> 
#include <string>
using namespace std ;
  
void i_use_getline() {
  string name ; 
  int age ; 
  int id ;  
  string password ;
 
  getline(cin , name ) ;  
  cin.ignore() ; 
  getline(cin , password) ; 
}
class Student {

private : 
  string name ; 
  int age ; 
  int id ; 
  double score ;  
public : 
  Student(string name , int age , int id , double score ) : name(name) , age(age) , id(id) , score(score) {}


  void CalculateGrade() const {
    if (score >= 80)  std::cout << "You got grade A"  << endl ;
    else if (score >= 70 )  std::cout << "You got grade B" << endl ; 
    else if (score >= 60)  std::cout << "You got grade C"  << endl ; 

    else  
      std::cout <<  "You got grade F"  <<endl ;
  }   

  void  updateInfo (string newname , int newage , int newid , double newscore )  { 
    name = newname ; 
    age  = newage ; 
    id = newid ;
    score = newscore ; 
  } 

  void displayinfo()  const{
    std::cout << name << " : " << age << " : " << id  << " : " << score << endl ; 
  }  
  double getscore() const {
    return score ; 
  }
  double getId() const {
    return id ; 
  }
} ; 
 


// overloading   


class Calculate {

public: 
  int add (int a , int b , int c) {return a+b+c  ; }
  double add(double a , double b) {return a - b  ; } 
  int add(int a , int  b) {return a / b ; } 

} ; 

// overriding  
 
class  Person {
public : 
  virtual void display() const {std::cout << "Overriding by Person keyword virtual" << endl ; } 
}  ;
class Students : public Person {
public  : 
  void display() const override {std::cout << "Overriding  by Student Keyword override" << endl ;}
} ; 
int main() {


  // i wanna make it design by case   


 
  // overloading  
  Calculate c ;  
  std::cout <<  "1:" <<  c.add(2 , 4 , 6) << "\n" ; 
  std::cout <<  "2: " << c.add(2.0  , 1.0 )  << "\n" ;  
  std::cout << "3:" << c.add(10 , 5)  << "\n" ;
  // display Overriding  
  
  Students  s ; 
  Person *p = &s  ; 
  p -> display() ; 
  // search score
  vector<Student>  n_xi ;  
  int size ; 
  std::cout << "How many Student : " ; std::cin>>size ;  
  for (int i = 0 ; i < size  ; ++i) { 
    std::cout << "Info :" << i+1 << endl; 
    string name ; 
    int age ; 
    int id; 
    double score ; 
    cin.ignore() ;  
    std::cout << "Name : " ; std::cin>> name;
    std::cout << "Age :" ; std::cin>> age ; 
    std::cout << "Id : " ; std::cin>>id ; 
    std::cout << "Score : " ; std::cin>>score ;  
    n_xi.push_back(Student(name , age , id , score)); 

  }  
  // info 
  std::cout << "Student List :" ;
  for (const Student &s : n_xi) {
    s.displayinfo()  ;  
    s.CalculateGrade()  ; 
  }  
  // update  info  by ID 
   
  int searchId  ; 
  bool isfound  =  false  ; 
  std::cout << "Search & Update by Id : " ; 
  std::cin>>searchId ; 
  for (Student &s : n_xi) {
    if(s.getId() == searchId){
      string name ;
      int age ; 
      int id ; 
      double score ; 

      std::cout << "Name : " ; std::cin>>name ;
      std::cout << "Age :"   ; std::cin>> age ; 
      std::cout << "Id : " ; std::cin>>id ;
      std::cout << "score : " ;std::cin>>score ; 
      s.updateInfo(name , age , id , score ) ; 
      isfound = true;  
      std::cout << "Update New Info : " ; 
      s.displayinfo()  ;
      break ;
    }   
    if (!isfound) std::cout << "Invalid: " << searchId << endl ;
  }
  // search by score 
 std::cout << "Search score fr find info :" << endl ; 
  double key  ;  
  bool found = false ;  
  std::cout << "Enter score to search : " ; std::cin>>key ;  
  for (const Student &s : n_xi) {
    if (s.getscore() == key ) {
      s.displayinfo() ; 
      found = true ;  
    }
  }
  if (!found) std::cout << "Invalid " << endl ;
 

  int n_size ;  
  std::cout << "Input Number for Case : \n" ; 
  do { 
    std::cout << "1. "  << endl ; 
    std::cout << "2. "  << endl ; 
    std::cout << "3. "  << endl ; 
    std::cout << "4. "  << endl ;  
    std::cout << "5.Exit" << endl ;  
    std::cin>>n_size ; 
    std::cin.ignore() ; 
    switch(n_size) {
      case 1: 
      std::cout << "Hello world" ;  
    }

  }while (n_size !=0 ) ; 

  return 0  ; 
} 

