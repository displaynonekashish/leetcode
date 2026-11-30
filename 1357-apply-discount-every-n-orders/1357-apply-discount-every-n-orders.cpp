class Cashier {
public:
    int n, d, cnt;
    int price[201];

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        d = discount;
        cnt = 0;
        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += amount[i] * price[product[i]];
        }
        if (cnt % n == 0) {
            bill = bill * (100 - d) / 100;
        }
        return bill;
    }
};