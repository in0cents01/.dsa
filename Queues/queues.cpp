#include <bits/stdc++.h> 
using namespace std; 
void  queue_emptys () {

  // std::queue::empty() 

  std::queue<int> myqueue ;  
  int sum= 0 ;  

  for (int i =  1; i <=10 ; ++i) myqueue.push(i) ; 
  

  while (!myqueue.empty()) {

    sum += myqueue.front() ;  
    myqueue.pop() ;
  } 
  std::cout << "total  :" << sum <<endl ; 
}
 
void queue_size() {
  
  std::queue<int> myints ;
  std::cout << "My integer size  : " << myints.size() <<endl;  
 
  for (int i = 0  ; i< 5  ;  ++i)  myints.push(i) ;  
  std::cout << "1.size : " << myints.size() <<endl ;  


  myints.pop() ;  
  std::cout << "2. size : " << myints.size() <<endl ; 

} 
void queue_front_back () {
 
  std::queue<int> myqueue ;  
  myqueue.push(100) ; 
  myqueue.push(150) ; 

  int res = myqueue.front() -= myqueue.back()  ; 
  std::cout << "total : " << res <<endl ; 

}  
void queue_push () {


  std::queue<int> myqueue ; 
  int myints  ;  
  std::cout << "Enter some integer (0 to end )  : \n" ; // if you input 0 exit 
  do {
  std::cin>> myints ;
    myqueue.push(myints) ;  

  } while (myints) ; 
 
  std::cout << "myqueue contain :"   ;  
  // emplace 
  while (!myqueue.empty()) {
    std::cout << " " << myqueue.front() ; 
    myqueue.pop()  ; 
  } 
  std::cout << endl; 
}


int main() {   
  queue_push() ; 
  queue_front_back() ; 
  queue_size()  ; 
  queue_emptys()  ; 
  deque<int> mydeck(3,100);  
  list<int> mylist(2,200) ; 


  queue<int>  first ;  
  queue<int> second (mydeck);  
  queue<int, list<int >> third ; 
  queue<int ,list<int>> fourth(mylist);  


  std::cout << "first size : " << first.size() <<endl;
  std::cout << "second size : " << second.size() <<endl ; 
  std::cout << "third size : " << third.size() << endl;  
  std::cout << "fourth size : " << fourth.size() <<endl; 
  

  return 0 ; 
}
