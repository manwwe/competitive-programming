// https://leetcode.com/problems/apply-discount-every-n-orders/

#include <bits/stdc++.h>
using namespace std;

class Cashier {
    int n, discount, customers = 0;
    array<int, 201> price{};

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount) {
        for (size_t i = 0; i < products.size(); i++) price[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for (size_t i = 0; i < product.size(); i++) bill += amount[i] * price[product[i]];

        if (++customers == n) {
            customers = 0;
            bill = bill * (100 - discount) / 100;
        }

        return bill;
    }
};
