#include<iostream>
#include<string>
#include "client.h"
using namespace std;

Client::Client()
{
    clientID = 0;
    freelancerID = 0;
    name = "";
    email = "";
    phone = "";
}

Client::Client(int cid, int fid, string n, string mail, string p)
{
    clientID = cid;
    freelancerID = fid;
    name = n;
    email = mail;
    phone = p;
}

void Client::setCID(int cid)
{
    clientID = cid;
}

void Client::setFID(int fid)
{
    freelancerID = fid;
}

void Client::setNAME(string n)
{
    name = n;
}

void Client::setEmail(string mail)
{
    email = mail;
}

void Client::setPHONE(string p)
{
    phone = p;
}

int Client::getCID() const
{
    return clientID;
}

int Client::getFID() const
{
    return freelancerID;
}

string Client::getNAME() const
{
    return name;
}

string Client::getEmail() const
{
    return email;
}

string Client::getPHONE() const
{
    return phone;
}
