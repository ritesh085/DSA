
# For binary exponention , like 5^12 
long long solve(long long b, long long e){ // in making
        long long res = 1;

        while(e >= 1){
            if(e%2 == 1){
                res = (res*b)%mod;
                e -= 1;
            }
            else{// under ka mamla do bar multiply , jho ki base
                b = (b*b)%mod;
                e = e/2; // bahar ka divide
            }
        }

        return res;
 }