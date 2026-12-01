int num(char a){
    if (a=='I') return 1;
    else if (a=='V') return 5;
    else if (a=='X') return 10;
    else if (a=='L') return 50;
    else if (a=='C') return 100;
    else if (a=='D') return 500;
    else if (a=='M') return 1000;
    else return 0;
}

int romanToInt(char* s) {
    int ans=0;
    for (int i = 0;i<strlen(s);i++){
        if (s[i]=='I' && s[i+1]=='V'){
            ans=ans+4;
            i++;
        } else if(s[i]=='I' && s[i+1]=='X'){
            ans=ans+9;
            i++;
        } else if(s[i]=='X' && s[i+1]=='L'){
            ans=ans+40;
            i++;
        } else if(s[i]=='X' && s[i+1]=='C'){
            ans=ans+90;
            i++;
        } else if(s[i]=='C' && s[i+1]=='D'){
            ans=ans+400;
            i++;
        } else if(s[i]=='C' && s[i+1]=='M'){
            ans=ans+900;
            i++;
        } else{
            ans=ans+num(s[i]);
        }
    }
    return ans;
}
