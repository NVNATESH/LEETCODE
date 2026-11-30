class Cashier {
public:
    int n;
    map<int,int> m;
    double a = 1,discount = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<products.size();i++){
            m[products[i]] = prices[i];
        }
        this->n = n;
        this->discount = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double res = 0;
        for(int i=0;i<product.size();i++){
            res += m[product[i]]*amount[i];
        }
        if(a==n) {
            res = res * ((100-discount)/(100*1.0));
            this->a = 1;
            return res;
        }
        this->a = a + 1;
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */