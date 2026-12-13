#include <bits/stdc++.h>
using namespace std ;

void swap(int *a , int* b) {
  int temp =  *a ;
  *a = *b ;
  *b = temp ;
}
void sumArithmetic() {
  int num[] = {5,10,15,20} ;
  int *p =  num ;
  int sum = 0 ;
  for (int i = 0 ; i<4 ; ++i) {
    sum+= *p;
    p++ ;
  }
  std::cout << "total: " << sum <<endl ;
}
void ref() {
  int orignal = 10 ;
  int other = 99 ;
  int &ref = orignal ;
  ref = 20 ;
  int *ptr = &orignal ;
  *ptr = 30 ;
  ptr = &other ;
  *ptr = 50 ;
  std::cout << "orignal : " << orignal << endl ;
  std::cout << "other :" << other << endl ;

}
void t1() {
  int value = 100;
  int *ptr ;
  ptr = &value ;
  std::cout << "The value is :" <<*ptr << endl ;
}
void t2() {
  int number = 50 ;
  int *num_ptr = &number ;
  *num_ptr = 99 ;
  std::cout<< "the final value of number is : " << number << endl ;
}
void t3() {
  int x = 42 ;
  int *p1 = &x ;
  int **p2 = &p1 ;
  std::cout << "The value access double via double pointer is : " << **p2 << endl ;
}
void t4() {
  int data []= {10,20,30,40,50} ;
  int size = sizeof(data)/ sizeof(data[0]) ;

  int *data_ptr = data ;
  std::cout << "Element using pointer increment : " ;
  for (int i = 0 ; i<size  ; ++i) {
    std::cout << *data_ptr << " " ;
    data_ptr++ ;
  }
  std::cout << endl ;
}
int main() {
  t4() ;
  t3() ;
  t2() ;
  t1() ;
  ref() ;
  sumArithmetic() ;
  int a = 10 , b = 20 ;
  swap(&a , &b) ;
  std::cout<<  "a  : " << a << "b : " << b << endl ;
  int score = 50 ;
  int *ptr = &score ;
  std::cout << "before : " << score << endl ;
  *ptr = 100 ;
  std::cout<< "After : " << score << endl ;
  return 0 ;
}