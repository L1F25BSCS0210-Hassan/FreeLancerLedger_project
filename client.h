#pragma once
#include <iostream>
#include <string>
using namespace std;

class Client
{
private:
    int clientID;
    int freelancerID;
    string name;
    string email;
    string phone;

public:
    Client();
    Client(int cid, int fid, string n, string mail, string p);

    void setCID(int cid);
    void setFID(int fid);
    void setNAME(string n);
    void setEmail(string mail);
    void setPHONE(string p);

    int getCID() const;
    int getFID() const;
    string getNAME() const;
    string getEmail() const;
    string getPHONE() const;
};
