#include <iostream>
using namespace std;

// This is BRUTE FORCE approch to check if a number is prime or not.
// we can optimise this for a better solution O(root(n))

bool isPrime(int n) {
  if(n <= 1) return false;
  
  for(int i = 2; i < n; i++){
    if(n % i == 0){
      return false;
    }
  }
  return true;
}

int main(){
  int n;
  cin >> n;

  if(isPrime(n)){
    cout << n << " is a prime number." << endl;
  }
  else{
    cout << "not a prime number." << endl;
  }

  return 0;
}