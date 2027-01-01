#include <iostream>
#include <string>
using namespace std;

#include "User.h"

User::User()
{
    userID = 0;
    username = "";
    password = "";
    active = true;
}

User::User(int uid, string uname, string pass, bool act)
{
    userID = uid;
    username = uname;
    password = pass;
    active = act;
}

void User::setUsername(string uname)
{
    username = uname;
}

void User::setActive(bool act)
{
    active = act;
}

int User::getUserID() const
{
    return userID;
}

string User::getUsername() const
{
    return username;
}

bool User::isActive() const
{
    return active;
}

