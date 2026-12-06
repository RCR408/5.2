#pragma once

#include <string>
#include <unordered_map>

class bitacora
{
private:
    std::unordered_map<std::string, std::string> tabla; 
public:
    bitacora(std::string);
    void GetIp(const std::string&) const;
};