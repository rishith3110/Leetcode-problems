int strStr(char* haystack, char* needle) {
    int i = 0;
    for(i=0;haystack[i]!='\0';i++){
        int j = 0;
        while(haystack[i+j] == needle[j]){
            j++;
            if(needle[j]=='\0'){
                return i;
            }
        }
    }
    return -1;
}