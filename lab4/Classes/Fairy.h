#pragma once
#include <string>
#include <iostream>

class Fairy {
protected:
    std::string name;
    std::string power;

public:
    Fairy();
    Fairy(std::string name, std::string power);
    void setName(std::string name);
    void setPower(std::string power);
    virtual void useMagic() const;
    virtual ~Fairy();
};