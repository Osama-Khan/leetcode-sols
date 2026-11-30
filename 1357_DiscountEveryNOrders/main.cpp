#include <unordered_map>
#include <vector>

class Cashier {
private:
  // Number of customers processed
  unsigned int customers = 0;
  const int n, discount;
  // Map of productId->price
  std::unordered_map<int, int> productPrices;

public:
  Cashier(int n, int discount, const std::vector<int> &products,
          const std::vector<int> &prices)
      : n(n), discount(discount) {
    // Prepare the productId->price map
    for (std::size_t i = 0; i < products.size(); i++) {
      productPrices[products[i]] = prices[i];
    }
  }

  double getBill(const std::vector<int> &product,
                 const std::vector<int> &amount) {
    double bill = 0.0;
    customers++;

    // Calculate bill
    for (std::size_t i = 0; i < product.size(); i++) {
      int price = this->productPrices[product[i]];
      bill += amount[i] * price;
    }

    // Discount check
    if (this->customers % this->n == 0) {
      bill *= ((100 - discount) / 100.0);
    }

    return bill;
  }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
