#include <iostream>
#include <string>
#include <vector>

using namespace std;

string longestPrefix(vector<string> &strs){
    if(strs.empty()) return " ";
    
    string prefix_long = ""; 
    
    for(int i = 0; i < strs[0].size(); i++){
        char current_str = strs[0][i];
        
        for(int j = 1; j < strs.size(); j++){
            if(i >= strs[j].size() || strs[j][i] != current_str){
                return prefix_long;
            }
        }
        
        prefix_long += current_str;
    }
    
    
    return prefix_long;
}

int main(){
    vector<string> words = {"flowers", "floral", "flight", "flaunt"};
    
    cout << longestPrefix(words);
    
    return 0;
}
