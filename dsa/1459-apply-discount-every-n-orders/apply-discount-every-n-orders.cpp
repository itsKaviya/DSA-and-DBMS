class Cashier {
public:
    int n, discount, cus_cnt;
    map<int, int> price_map;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->cus_cnt = 0;

        for(int i=0; i<products.size(); i++){
            price_map[products[i]] = prices[i]; 
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cus_cnt += 1;

        double bill = 0.0;
        for(int j=0; j<product.size(); j++){
            bill += amount[j]*price_map[product[j]];
        }

        if(cus_cnt%n == 0){
            bill *= ((100-discount)/100.0);
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */