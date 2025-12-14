#pragma once
#include <bits/stdc++.h>
using namespace std;

class Vehicle
{
protected:
    int id;
    string size;
    string name;

public:
    virtual int getId() = 0;
    virtual void setId(int id_) = 0;

    virtual string getSize() = 0;
    virtual void setSize(string &size_) = 0;

    virtual string getName() = 0;
    virtual void setName(string &name_) = 0;
};