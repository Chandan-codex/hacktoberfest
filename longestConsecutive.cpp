class Solution {
  public:

    // Function to return length of longest subsequence of consecutive integers.
    int longestConsecutive(vector<int>& arr) {
       int cnt=1,res=1;
        // Your code here
        sort(arr.begin(),arr.end());
        for(int i=0;i<arr.size()-1;i++){
            if(arr[i]==arr[i+1]){
                continue;
            }
            if(arr[i+1]==arr[i]+1){
                cnt++;
            }
            else{
                cnt=1;
            }
            res=max(res,cnt);
        }
        return res;
    }
};
