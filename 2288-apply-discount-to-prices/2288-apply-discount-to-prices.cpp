class Solution {
public:
    string discountPrices(string se, int discount) {
        string s = "";
        int n = se.size();
        for(int i=0;i<se.size();i++){
            if((i>0 && se[i-1]==' ' && se[i]=='$') || (i==0 && se[i]=='$')){
                s += se[i];
                i++;
                if(i>=n) continue;
                if(i<n && !(se[i]>='0' && se[i]<='9')){
                    s += se[i];
                    continue;
                }
                double d = 0;
                string t = "";
                while(i<n && se[i]>='0' && se[i]<='9'){
                    d = d * 10 + (se[i]-'0');
                    t += se[i];
                    i++;
                }
                if(i<n && se[i]!=' '){
                    t += se[i];
                    s += t;
                    continue; 
                }
                d = d * (100-discount)/(100*1.0);
                ostringstream os;
                os<<fixed<<setprecision(2)<<d;
                s += os.str();
                i--;
                continue;
            }
            s += se[i];
        }
        return s;
    }
};