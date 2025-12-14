#include<iostream>
#include<vector>
#include<string>
using namespace std;

void getPermutation_string(string word, int idx, vector<string> &permuted_str){

    if(idx == word.size()){
      permuted_str.push_back(word);
      for (int i = 0; i < word.size(); i++)
      {
        cout << word[i] << " ";
      }
      cout << endl;
      return;
    }

    for(int i = idx; i < word.size(); i++){
      swap(word[i], word[idx]);
      getPermutation_string(word, idx + 1, permuted_str);
      swap(word[i], word[idx]);
    }

}


int main(){
  string rand_word;
  cout << "Enter a string: ";
  cin >> rand_word;

  vector<string> permuted_str;
  getPermutation_string(rand_word, 0, permuted_str);
  cout << permuted_str.size() << endl;
  return 0;
}