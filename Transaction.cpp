#include "Transaction.h"

Transaction::Transaction()
{
    transactionID = 0;
    freelancerID = 0;
    amount = 0.0;
}

Transaction::Transaction(int tid, int fid, Date d, double amt)
{
    transactionID = tid;
    freelancerID = fid;
    date = d;
    amount = amt;
}

void Transaction::setTransactionID(int tid)
{
    transactionID = tid;
}

void Transaction::setFreelancerID(int fid)
{
    freelancerID = fid;
}

void Transaction::setDate(Date d)
{
    date = d;
}

void Transaction::setAmount(double amt)
{
    amount = amt;
}

int Transaction::getTransactionID() const
{
    return transactionID;
}

int Transaction::getFreelancerID() const
{
    return freelancerID;
}

Date Transaction::getDate() const
{
    return date;
}

double Transaction::getAmount() const
{
    return amount;
}
