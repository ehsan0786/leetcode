class Cashier {
public:
    int n;
    int discount;
    unordered_map<int,int>mp;//prod_id,price
    int customer_num = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount=discount;
        for(int i=0;i<products.size();i++){
            int prod_id = products[i];
            int price = prices[i];
            mp[prod_id] = price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_num++;
        double bill = 0.0;
        
        for(int i=0;i<product.size();i++){
            int prod_id = product[i];
            int cnt = amount[i];//how much of the product they bought.
            bill += mp[prod_id]*cnt;
        }
        if(customer_num==n){
            customer_num=0;
            bill = bill*((100-discount)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */