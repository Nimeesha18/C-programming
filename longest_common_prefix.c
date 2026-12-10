char* longestCommonPrefix(char** strs, int strsSize){
    if(strsSize==0){
        return "";
    }
    for(int i=0;strs[0][i]!='\0';i++){
        char ch=strs[0][i] ;
        for(int k=1;k<strsSize;k++){
            if(strs[k][i]=='\0'||strs[k][i]!=ch){
               strs[0][i]='\0';
               return strs[0];
            }
        }
    }
    return strs[0];
}
