#include "Frota.hpp"
#include <iostream>
#include <string>
#include <sstream>


int main() {

    Frota Frota;

    std::string comando;
    while (std::getline(std::cin, comando)) {
        std::stringstream ss(comando);
        std::string cmd;
        ss >> cmd;

        if(cmd == "add_c"){
            std::string placa;
            int ano, capacidade_kg, num_portas;
            ss >> placa >> ano >> capacidade_kg >> num_portas;
            Frota.add_carro(placa, ano, capacidade_kg, num_portas);
        }
        else if(cmd == "add_m"){
            std::string placa;
            int ano, capacidade_kg, cilindradas;
            ss >> placa >> ano >> capacidade_kg >> cilindradas;
            Frota.add_moto(placa, ano, capacidade_kg, cilindradas);
        }
        else if(cmd == "add_k"){
            std::string placa;
            int ano, capacidade_kg, num_eixos;
            ss >> placa >> ano >> capacidade_kg >> num_eixos;
            Frota.add_caminhao(placa, ano, capacidade_kg, num_eixos);
        }
        else if(cmd == "list"){
            Frota.list();
        }
        else if(cmd == "find"){
            int indice;
            ss >> indice;
            Frota.find(indice);
        }
        else if(cmd == "rm"){
            int indice;
            ss >> indice;
            Frota.remover(indice);
        }
        else if(cmd == "viagem"){
            int indice;
            double km, carga_kg;
            ss >> indice >> km >> carga_kg;
            Frota.viagem(indice, km, carga_kg);
        }

    }
    return 0;
}