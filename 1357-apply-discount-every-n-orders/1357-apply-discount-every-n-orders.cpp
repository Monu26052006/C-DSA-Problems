class Cashier {
public:
   unordered_map<int,int>mp;
   int N ;
   int temp;
   int dis;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<prices.size();i++){
            mp[products[i]]=prices[i];
        }
        N=n;
        temp=n;
        dis=discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        if(temp==1){// apply discount
          for(int i=0;i<product.size();i++){
            bill+= amount[i]*mp[product[i]] ;
          }
          bill=bill*((100-dis)/100.0);
          temp=N;
        }
        else{
            for(int i=0;i<product.size();i++){
            bill+= amount[i]*mp[product[i]] ;
          }
          temp--;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */