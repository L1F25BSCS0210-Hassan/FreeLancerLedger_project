#include "Payment.h"

Payment::Payment()
{
    paymentID = 0;
    invoiceID = 0;
    paymentDate = Date();
    amount = 0.0;
    paymentMethod = "";
}

Payment::Payment(int pid, int iid, Date date,
                 double amt, string method)
{
    paymentID = pid;
    invoiceID = iid;
    paymentDate = date;
    amount = amt;
    paymentMethod = method;
}

void Payment::setPaymentID(int pid)
{
    paymentID = pid;
}

void Payment::setInvoiceID(int iid)
{
    invoiceID = iid;
}

void Payment::setPaymentDate(Date date)
{
    paymentDate = date;
}

void Payment::setAmount(double amt)
{
    amount = amt;
}

void Payment::setPaymentMethod(string method)
{
    paymentMethod = method;
}

int Payment::getPaymentID() const
{
    return paymentID;
}

int Payment::getInvoiceID() const
{
    return invoiceID;
}

Date Payment::getPaymentDate() const
{
    return paymentDate;
}

double Payment::getAmount() const
{
    return amount;
}

string Payment::getPaymentMethod() const
{
    return paymentMethod;
}
