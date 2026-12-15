ude <iostream>
using namespace std;

// Strategy Interface
class PaymentMethod {
    public:
        virtual void pay(int amount) = 0;
};

class UPIPayment : public PaymentMethod {
    public:
        void pay(int amount){
            cout<< "Paid Rs." << amount << " using UPI\n";
        }
};

class CreditCardPayment : public PaymentMethod {
    public:
        void pay(int amount){
            cout<< "Paid Rs." << amount << " using CreditCard\n";
        }
};

class PaypalPayment : public PaymentMethod {
    public:
        void pay(int amount){
            cout<< "Paid Rs." << amount << " using Paypal\n";
        }
};

class Checkout {
    private:
        UPIPayment defaultUPI;
        PaymentMethod *payment_method;
    public:
        Checkout(){
            payment_method = &defaultUPI;
        }
        void setPaymentMethod(PaymentMethod *newMethod){
            payment_method = newMethod;
        }

        void process_payment(int amount){
            payment_method->pay(amount);
        }
};

int main() {
    // Write C++ code here

    Checkout cart;
    cart.process_payment(250);

    CreditCardPayment card;
    PaypalPayment paypal;

    cart.setPaymentMethod(&card);
    cart.process_payment(500);

    cart.setPaymentMethod(&paypal);
    cart.process_payment(1200);
    
    return 0;
}
