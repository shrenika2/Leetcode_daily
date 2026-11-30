int P[201];
class Cashier {
public:
    int n , d , sz, mx=0 , cnt = 1 ;
    //vector<int>pro , pri ;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
this->d = discount;
        for (int i = 0 ; i < products.size() ; i++){
            int  id = products[i];
            P[id]=prices[i];
            mx = max(mx , id);
        }

        
    }
    ~Cashier(){
        memset(P , 0 , sizeof(int)*(mx+1) );
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int pz = product.size();
        double tot = 0 ;
        if(cnt == n) cnt = 0 ;
        double ratio = cnt == 0 ? (100.0-d)/100:1;
        for (int i = 0 ; i < pz ; i++){
            double subtot = amount[i] * P[product[i]];
            subtot*=ratio;
            tot+= subtot;
        }
        cnt++;
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */