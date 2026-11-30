class Cashier {
public:

    unordered_map<int, int> m;

    int k = 0;

    double dis = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        k = n;

        dis = discount;

        for( int i = 0 ; i < products.size() ; i++ ){

            m[products[i]] = prices[i];
        }
        
    }

    int count = 0;

    
    
    double getBill(vector<int> product, vector<int> amount) {

        count++;

        double total = 0;

        for( int j = 0 ; j < product.size() ; j++ ){

            

            total += m[product[j]]*amount[j];

        }

        if( count % k == 0 ){

            total = total*((100-dis)/100);
        }

        return total;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */