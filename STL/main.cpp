#include <bits/stdc++.h> 
#include <sys/types.h>
using namespace std ;
 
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
    else if (score <=50) { 
      std::cout <<  "You got grade F"  <<endl ; 
    }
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
  int getId() const {                                   // FIX 4: int
    return id ; 
  } 

  static void addStudent(std::vector<Student>& s ) {

    string name  ; 
    int age ; 
    int id  ; 
    double score ;  
    std::cout << "Name  :" ; std::cin>> name ; 
    // FIX 5: getline removed 
    std::cout << "Age : " ; std::cin>> age ; 
    std::cout << "Id :" ;std::cin>>id ; 
    std::cout << "Score : " ;std::cin>> score ;  

    s.push_back(Student(name , age , id , score )) ; 
    std::cout << "Student added " << endl ;
  }  

  static void displayAllStudent(const std::vector<Student>&  students ) {
     
    if (students.empty()) {                             // FIX 7: tell the user
      std::cout << "No students yet" << endl ;
      return ;
    }
    for (const Student  &s : students   ) {  s.displayinfo() ; s.CalculateGrade();}
  } 

  static void updateStudents(std::vector<Student>& students ) {

    int serchbyId ; 
    bool isFound = false ; 
    std::cout << "Search By Id : " ; 
    std::cin>>serchbyId;  
    
    for(Student &s : students) {
      if(s.getId() == serchbyId ) {
        string name ; 
        int age ;
        int id ; 
        double score ;   
        std::cout << "Name : " ; std::cin>> name ; 
        std::cout << "Age : " ;std::cin>>age ; 
        std::cout << "id : " ; std::cin>> id ; 
        std::cout << "score : " ; std::cin>>score ; 
        s.updateInfo(name , age , id , score ) ; 
        isFound = true ; 
        std::cout << "Student Update : "  ; 
        s.displayinfo() ;
        break ;                                         // FIX 6: stop after update
      } 
    } 
    if (!isFound) std::cout << "Id invalid " << endl ;  // FIX 6: only when not found
  } 
   
  static void FindByscore(const std::vector<Student> &students){   // FIX 2: static

    if(students.empty()) {
      std::cout << "No students yet" << endl ;
      return ;
    }
    double search ;                                     // FIX 7: double
    int count = 0 ;
    std::cout << "search by Score : " ; std::cin>>search ; 

    for (const Student &s : students ) {
      if(std::abs(s.getscore() - search) < 1e-9)  { 
        s.displayinfo() ; 
        count++ ;
      }
    }
    if (count == 0) std::cout << "No student with this score" << endl ;
  } 
  static void  DeleteById(std::vector<Student> &students) {
    
    int delId ; 
    int pos = 0  ;  // FIX 8 : need pos   i dont know why i need POS 
    bool isfound = false ;  
    std::cout << "Delete by Id : " ;std::cin>>delId ; 
    for (Student &s : students ) {
      if (s.getId()  == delId ) {  
        students.erase(students.begin() + pos ) ;  // FIX 9 : 
        isfound = true ;   
        std::cout << "Student Delete !" <<endl ; 
        break ;
      } 
      pos++; 
    } 
    if (!isfound) return ;
  }
} ;  
// overloading   

// class Calculate {

// public: 
//   int add (int a , int b , int c) {return a+b+c  ; }
//   double add(double a , double b) {return a - b  ; } 
//   int add(int a , int  b) {return a / b ; } 

// } ; 

// overriding  
//  
// class  Person {
// public : 
//   virtual void display() const {std::cout << "Overriding by Person keyword virtual" << endl ; } 
// }  ;
// class Students : public Person {
// public  : 
//   void display() const override {std::cout << "Overriding  by Student Keyword override" << endl ;}
// } ; 

int main() {

  vector<Student> students ; 
  int choice = 0 ;                                      // start value
  do {

    std::cout << "\n1.Add Student : " << endl ; 
    std::cout << "2.Display Student : " << endl ;
    std::cout << "3.Update Student : " << endl ; 
    std::cout << "4.Search by Score : " << endl ;       // FIX 3 
    std::cout << "5.Remove Student : " << endl;
    std::cout << "6.Exit"  << endl ;                    // FIX 3
    std::cout << "Choice :" ; 

    if (!(std::cin >> choice)) {                        // letters no longer loop forever
      std::cin.clear() ;
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n') ;
      choice = 0 ;
    }

    switch(choice) {                                    // FIX 1: cases added
      case 1: Student::addStudent(students);        break;
      case 2: Student::displayAllStudent(students); break;
      case 3: Student::updateStudents(students);    break;
      case 4: Student::FindByscore(students);       break; 
      case 5: Student::DeleteById(students) ;       break ;
      case 6:  cout << "Bye" << endl;               break;
      default: cout << "Invalid Choice" << endl;
    }

  }while(choice != 6 )  ; 
   return 0  ; 
} 

