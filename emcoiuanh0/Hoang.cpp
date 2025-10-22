#include<iostream>
#include<string>
using namespace std;
int main() {
  int q1,q2;
  string q3;
  string ans3 ="honey";

std::cout<<"💧 What is the name of the world's longest river?";
 std::cout << "1) Missouri River\n";
 std::cout << "2) Nile\n";
 std::cout << "3) Amazon River\n";
 std::cout << "4) Yangtze River\n";
std::cout<<"Choose the answer 1 to 4:";
std::cin>>q1;
if(q1==2){
  std::cout<<"Correct!";
}
else{
  std::cout<<"Incorrect!";
}
std::cout<<"What foood never spoils?\n";
std::cout<<"Type your answer: ";
std::cin>>q3;
if(q3==ans3){
  std::cout<<"Correct";
}
else{
  std::cout<<"Incorrect";
}

  
}
  
