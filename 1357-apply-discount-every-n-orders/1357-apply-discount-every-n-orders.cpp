class Cashier {
public:
    unordered_map<int,int> mp;
    int num = 0;
    int dis = 0;
    int count = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++){
            mp.insert({products[i],prices[i]});
        }
        num = n;
        dis = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans = 0;
        count++;
        for(int i = 0; i < product.size(); i++){
            ans += mp[product[i]]*amount[i];
        }
        if(count%num==0) ans = ans*((100.0 - dis) / 100.0);
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */