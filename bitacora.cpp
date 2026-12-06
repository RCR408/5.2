#include "bitacora.h"
#include <iostream>
#include <fstream>
#include <sstream>

bitacora::bitacora(std::string name) {//O(N)
    std::ifstream archivo(name);
    std::string line;

    if (!archivo.is_open()) {
        std::cout << "No se pudo abrir " << name << std::endl;
        return;
    }

    while (std::getline(archivo, line)) {
        std::stringstream ss(line);
        std::string mes, dia, hora, ip, error;

        ss >> mes >> dia >> hora >> ip;

        std::getline(ss >> std::ws, error);  

        tabla[ip] = error;
    }
}

void bitacora::GetIp(const std::string& ip) const {//O(1)
    auto it = tabla.find(ip);

    if (it == tabla.end()) {
        std::cout << "La ip " << ip << " no existe" << std::endl;
        return;
    }

    std::cout << "IP: " << ip << std::endl;
    std::cout << "Error: " << it->second<< std::endl;
}