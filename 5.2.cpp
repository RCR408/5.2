#include <iostream>
#include <string>
#include "bitacora.h"

int main()
{
    bitacora datos = bitacora("bitacora.txt");
    std::string ip;

    while (true) {
        std::cout << "\nip a buscar o salir(escribir s): ";
        std::cin >> ip;
        if (ip == "s") break;
        datos.GetIp(ip);
    }

    return 0;
}