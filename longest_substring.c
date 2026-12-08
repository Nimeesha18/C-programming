#include<stdio.h>
#include<string.h>
int lengthOfLongestSubstring(char* s) {
    int last_seen[128];
    for(int i=0;i<128;i++){
        last_seen[i]=-1;
    }
    int left=0;
    int max_len=0;
    for(int right=0; s[right]!='\0';right++){
        unsigned char ch=(unsigned char)s[right];

        if(last_seen[ch]>=left){
            left=last_seen[ch]+1;
        }
        last_seen[ch]=right;
        int current_len=right-left+1;
        if(current_len > max_len){
            max_len=current_len;
        }
    }
    return max_len;
}
