#include <bits/stdc++.h>
using namespace std;

// This was using the help of Ordered Map which has a time complexity of O((n+m)log(n+m)).

vector<int> unionArray(vector<int> &arr1, vector<int> &arr2, int n, int m){
  vector<int> union_array;
  map<int , int> freq;
  for (int i = 0; i < n; i++)
  {
    freq[arr1[i]]++;
  }
  for (int i = 0; i < m; i++)
  {
    freq[arr2[i]]++;
  }

  // iterate over the map and push the key's into the Union array
  for(const auto &iter : freq){
    union_array.push_back(iter.first); // I am only pushing the key values into the Union array.
  }
  return union_array;
}

int main(){
  vector<int> nums1 = {1, 2, 3, 4, 5, 6, 6, 7, 8, 8, 8};
  vector<int> nums2 = {2, 2, 2, 3, 3, 5, 5, 6, 7, 8, 9};


  for(const auto &it: unionArray(nums1, nums2, nums1.size(), nums2.size())){
    cout << it << " ";
  }
  cout << endl;

  return 0;
}