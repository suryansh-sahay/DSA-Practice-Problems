class Cashier {
    int pv[201];
    int n, cid = 0;
    double factor;

public:
    Cashier(int n, int discount, const vector<int>& products, const vector<int>& prices)
        : n(n), factor((100 - discount) * 0.01) {
        for (int i = 0, m = products.size(); i < m; ++i)
            pv[products[i]] = prices[i];
    }

    double getBill(const vector<int>& product, const vector<int>& amount) {
        int total = 0;
        for (int i = 0, k = product.size(); i < k; ++i)
            total += pv[product[i]] * amount[i];
        return (++cid == n) ? (cid = 0, total * factor) : total;
    }
};