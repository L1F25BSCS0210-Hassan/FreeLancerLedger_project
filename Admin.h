#pragma once
#include "User.h"
#include <vector>

class Admin : public User
{
public:
    Admin();
    Admin(int uid, string uname, string pass, bool act);

    string getRole() const override;

    void viewFreelancers(const vector<User*>& users);
    User* searchFreelancer(const vector<User*>& users, int fid);
    bool updateFreelancer(const vector<User*>& users,int fid, string newName);
    bool deactivateFreelancer(const vector<User*>& users, int fid);
};
