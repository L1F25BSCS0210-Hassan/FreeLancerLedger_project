#pragma once
#include "User.h"
#include<iostream>
#include<string>
using namespace std;

class Ledger;
class Client;
class Project;
class Invoice;
class Payment;
class Expense;

class Freelancer : public User
{
public:
    Freelancer();
    Freelancer(int uid, string uname, string pass, bool act);

    string getRole() const override;

    void addClient(Ledger& ledger, const Client& client);
    void viewClients(const Ledger& ledger) const;
    void updateClient(Ledger& ledger, const Client& client);
    void deleteClient(Ledger& ledger, int cid);

   
    void addProject(Ledger& ledger, const Project& project);
    void viewProjects(const Ledger& ledger) const;

    void createInvoice(Ledger& ledger, const Invoice& invoice);
    void viewInvoices(const Ledger& ledger) const;

    void recordPayment(Ledger& ledger, const Payment& payment);

    void addExpense(Ledger& ledger, const Expense& expense);
    void viewExpenses(const Ledger& ledger) const;

    void generateReport(const Ledger& ledger, int month, int year) const;
};
