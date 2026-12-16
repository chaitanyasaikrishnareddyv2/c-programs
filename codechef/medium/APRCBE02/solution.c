int main() {
    char password1[] = "abc123";
    char password2[] = "SecurePass";
    int minLengthReq = 8;

    printf("--- Analyzing Password 1: %s ---\n", password1);
    int len1 = strlen(password1);
    _Bool islen1 = len1>=minLengthReq;
    _Bool iscapital1 = password1[0]<97;
    _Bool isdigit1 = password1[len1]>=0 && password1[len1]<=9;
    _Bool isfinal1 = islen1 == 1 && iscapital1 == 1 && isdigit1 == 1 ;
    // TODO: Perform checks for password1
    printf("Length is %d. Meets minimum length: %d\nStarts with uppercase: %d. Ends with digit: %d\nFinal Verdict (strong): %d\n",len1,islen1,iscapital1,isdigit1,isfinal1);
    

    printf("--- Analyzing Password 2: %s ---\n", password2);
    int len2 = strlen(password2);

    // TODO: Repeat the same checks for password2
    _Bool islen2 = len2>=minLengthReq;
    _Bool iscapital2 = password2[0]<97;
    _Bool isdigit2 = password2[len2-1]>=0 && password2[len2-1]<=9;
    _Bool isfinal2 = islen2 == 1 && iscapital2 == 1 && isdigit2 == 1 && isfinal2 == 1;
    printf("Length is %d. Meets minimum length: %d\nStarts with uppercase: %d. Ends with digit: %d\nFinal Verdict (strong): %d\n",len2,islen2,iscapital2,isdigit2,isfinal2);

    return 0;
}