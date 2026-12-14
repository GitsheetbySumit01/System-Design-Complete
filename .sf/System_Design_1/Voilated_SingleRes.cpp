#include <iostream>
#include <vector>
using namespace std;

class Product{

//Product class representing any item of any ECommerce
public:
    string name;
    double price;

    Product(string name, double price){
        this->name=name;
        this->price=price;
    }
};

//Voilating SRP:ShoppingCart is handling multiple responsibilities
class ShoppingCart{
private:
    vector<Product*> products;
public:
    void addProduct(Product* p){
        products.push_back(p);
    }
    const vector<Product*>& getProducts(){
        return products;
    }


// 1.Calculates total price in cart
double claculateTotal(){
    double total=0;
    for(auto p:products){
        total+=p->price;
    }
    return total;


}


// 2.Voilating SRP-Prints invoice (Should be in a seperate class)
void printInvoice(){
    cout<<"Shopping CART iNVOICE";
    for(auto p: products){
        cout<< p->name <<"-$" <<p->price<<endl;
    }
}
void saveToDatabase(){
    cout<<"Saving shopping cart to databse..."<<endl;
}
};

int main(){
    ShoppingCart* cart=new ShoppingCart();
    cart->addProduct(new Product("Laptop",1500));
    cart->addProduct(new Product("Mouse",50));

    cart->printInvoice();
    cart->saveToDatabase();
    return 0;
}
