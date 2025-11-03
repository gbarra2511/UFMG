#ifndef FROTA_H
#define FROTA_H
#include <iostream>
#include <vector>
#include "Veiculo.hpp"



class Frota {
private:
    std::vector<Veiculo*> _veiculos;

public:
    void add_carro(std::string placa, int ano, int capacidade_kg, int num_portas);
    void add_moto(std::string placa, int ano, int capacidade_kg, int cilindradas);
    void add_caminhao(std::string placa, int ano, int capacidade_kg, int num_eixos);
    void list();
    void find(int indice) const;
    void remover(int indice);
    void viagem(int indice, double km, double carga_kg);
    ~Frota();
};











#endif