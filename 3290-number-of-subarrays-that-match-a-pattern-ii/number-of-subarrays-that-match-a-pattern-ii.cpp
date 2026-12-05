class Solution {
public:
    void computeLPS(vector<int>& pattern , vector<int>& lps){
        int M = pattern.size();
        int len = 0 ; // length of the previou longest prefix & suffix

        lps[0] = 0; // because there is no proper suffix and prefis of pattern [0..0]

        int i = 1;
        while(i < M){
            if(pattern[i] == pattern[len]){
                len++;
                lps[i] = len;
                i++;
            }else {
                if(len != 0){
                    len = lps[len - 1]; // You can also write , len = len-1;
                }else{
                    lps[i] = 0;
                    i++;
                }
            }
        }
    }
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int N = nums.size();
        int M = pattern.size();

        vector<int> txt; // pattern format nums(N-1) (Adjcent element compare)

        for(int i = 0; i < N-1; i++){
            if(nums[i] < nums[i+1]){
                txt.push_back(1);
            }else if(nums[i] == nums[i+1]){
                txt.push_back(0);
            } else {
                txt.push_back(-1); // nums[i] > nums[i+1]
            }
        }

        vector<int> result;

        //Create an LPS array to store the longest proper prefix which is also a suffix
        //lps[i] = the longest proper prefix of pat[0...i] which is also a suffux of pat[0...i].

        vector<int> lps(M, 0);
        computeLPS(pattern,lps);

        int i = 0; // index for next 
        int j = 0; // index for pattern
        int count = 0;

        while(i < txt.size()){
            if(pattern[j] == txt[i]){
                i++;
                j++;
            }

            if(j == M){
                count++; 
                j = lps[j - 1];
            } else if(i < txt.size() && pattern[j] != txt[i]){
                if( j != 0){
                    j = lps[j-1];
                }else {
                    i++;
                }
            }
        }
        return count;               
    }
};
        
    