#pragma once
#include <iostream>
#include <string>
#include "Date.h"
using namespace std;

class Payment
{
private:
    int paymentID;
    int invoiceID;
    Date paymentDate;
    double amount;
    string paymentMethod;

public:
    Payment();

    Payment(int pid, int iid, Date date,
            double amt, string method);

    void setPaymentID(int pid);
    void setInvoiceID(int iid);
    void setPaymentDate(Date date);
    void setAmount(double amt);
    void setPaymentMethod(string method);

    int getPaymentID() const;
    int getInvoiceID() const;
    Date getPaymentDate() const;
    double getAmount() const;
    string getPaymentMethod() const;
};
