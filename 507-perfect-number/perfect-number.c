bool checkPerfectNumber(int num) {
    if(num<0){
        return false;
    }

    int per=0;

    for(int i=1; i<=(num/2); i++){
        if((num%i) == 0){
            per = per + i;
        }
    }
    
    if(per == num){
        return true;
    }
    else{
        return false;
    }
}