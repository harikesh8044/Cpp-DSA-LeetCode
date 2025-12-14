#include <iostream>
#include<vector>
using namespace std;

int main(){
  vector<int> number = {2, 3, -7, 0, 10, -5, 6};
  int maxSum = 0;
  int current_Sum = 0;
  for(int i = 0; i < number.size(); i++){
    current_Sum += number[i];
    if(current_Sum < 0) current_Sum = 0; // reset, hehehe😂
    maxSum = max(current_Sum, maxSum);
  }
  cout << maxSum << endl;
  return 0;
}