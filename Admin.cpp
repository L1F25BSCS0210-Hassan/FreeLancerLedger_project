#include "Admin.h"
#include <iostream>
#include<string>
using namespace std;

Admin::Admin() : User()
{
}

Admin::Admin(int uid, string uname, string pass, bool act): User(uid, uname, pass, act)
{
}

string Admin::getRole() const
{
    return "Admin";
}

void Admin::viewFreelancers(const vector<User*>& users)
{
    for (User* u : users)
    {
        if (u != nullptr && u->getRole() == "Freelancer")
        {
            cout << "ID: " << u->getUserID() << endl;
            cout << "Username: " << u->getUsername() << endl;
            cout << "Active: " << u->isActive() << endl;
            cout << endl;
        }
    }
}

User* Admin::searchFreelancer(const vector<User*>& users, int fid)
{
    for (User* u : users)
    {
        if (u != nullptr &&
            u->getRole() == "Freelancer" &&
            u->getUserID() == fid)
        {
            return u;
        }
    }

    return nullptr;
}

bool Admin::updateFreelancer(const vector<User*>& users,
                            int fid, string newName)
{
    User* u = searchFreelancer(users, fid);

    if (u == nullptr)
        return false;

    u->setUsername(newName);
    return true;
}

bool Admin::deactivateFreelancer(const vector<User*>& users, int fid)
{
    User* u = searchFreelancer(users, fid);

    if (u == nullptr)
        return false;

    u->setActive(false);
    return true;
}
