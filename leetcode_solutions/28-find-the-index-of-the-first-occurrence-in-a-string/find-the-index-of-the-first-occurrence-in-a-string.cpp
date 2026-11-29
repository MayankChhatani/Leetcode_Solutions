class Solution {
public:
    int strStr(string haystack, string needle) {
        // if(haystack.find(needle)!=string::npos){
        //     return 0;
        // }else{
        //     return -1;
        // }
        return haystack.find(needle);
    }
};