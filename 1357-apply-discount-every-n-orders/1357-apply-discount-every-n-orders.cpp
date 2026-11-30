class Cashier {
public:
    int dis;
    int nPerson;
    unordered_map<int, int> mp;
    int cnt = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        dis = discount;
        nPerson = n;
        for (int i = 0; i < prices.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        cnt++;

        for (int i = 0; i < product.size(); i++) {
            int id = product[i];
            double cash = amount[i] * mp[id];

            if (cnt % nPerson == 0) {
                bill += cash * ((100 - dis) / 100.0);
            } else {
                bill += cash;
            }
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */