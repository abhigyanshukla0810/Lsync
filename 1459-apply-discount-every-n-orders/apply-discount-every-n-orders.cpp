class Cashier {
public:
int n,discount;
unordered_map <int,int> mpp;
int cust_num = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0; i<products.size();i++)
        {
            mpp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cust_num++;
        double bil = 0;
        for(int i = 0; i<product.size();i++)
        {
            bil += mpp[product[i]]*amount[i];
        }
        if(cust_num ==  n)
        {
            cust_num = 0;
            bil = bil * ((100 - discount) / 100.0);
        }
        return bil;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */