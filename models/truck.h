#pragma once
#include <bits/stdc++.h>
#include "./vehicle.h"
using namespace std;

class Truck : public Vehicle
{
public:
    Truck(int id, string name, string size)
    {
        this->id = id;
        this->name = name;
        this->size = size;
    }
    int getId() { return id; }
    void setId(int id_) { id = id_; }

    string getSize() { return size; }
    void setSize(string &size_) { size = size_; }

    string getName() { return name; }
    void setName(string &name_) { name = name_; }
};