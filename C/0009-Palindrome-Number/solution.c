bool isPalindrome(long long int x) {
    if (x<0){
        return false;
    }
    long long int rev=0,i;
    for (i=x;i>0;i=i/10){
        rev = rev*10+i%10;
    }
    if (rev==x){
        return true;
    } else {
        return false;
    }
}
