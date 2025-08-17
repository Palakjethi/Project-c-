#include <iostream>
#include <random>
using namespace std;


class Solution{
  public:
  void numberguess(int n,int r){
    if(n>r){
      cout<<"too high\n";
    }
    else if(n<r){
      cout<<"too low\n";

    }
    else{
      cout<<"You got it right\n";
    }
  }
};
int main(){
int num;

 std::random_device rd;  
    std::mt19937 gen(rd()); 
    std::uniform_int_distribution<> dist(1, 100); 

    int randomNumber = dist(gen);
    Solution a;
    do{
      cout<<"enter any number";
      cin>>num;
    
      a.numberguess(num,randomNumber);
    } while(num !=randomNumber);
    
    return 0;
}    