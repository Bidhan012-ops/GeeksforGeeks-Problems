class Solution {
    // Function to find the leaders in the array.
  public:
    vector<int> leaders(vector<int>& arr) {
       vector<int>leader;
       int n=arr.size();
       if(n==0) return leader;
       leader.push_back(arr[n-1]);
       for(int i=n-2;i>=0;i--){
           if(leader.back()<=arr[i]) leader.push_back(arr[i]);
       }
       reverse(leader.begin(),leader.end());
       return leader ;
        
    }
};
