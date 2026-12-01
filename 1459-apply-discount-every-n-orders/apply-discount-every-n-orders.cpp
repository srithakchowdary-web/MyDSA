class Cashier {
public:
    int n, discount;
    unordered_map<int,int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i=0;i<products.size();++i){
            this->price[products[i]] = prices[i] ;
        }
    }
    int count=0;
    double getBill(vector<int> product, vector<int> amount) {
        count += 1;
        double bill = 0;
        int i,m=product.size();
        for(i=0;i<m;++i){
            int id = product[i];
            int p  = price[id];
            bill += amount[i]*p ;
        }
        if(count%n == 0){
            double dis_price = bill * (discount / 100.0);
            bill -= dis_price;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */