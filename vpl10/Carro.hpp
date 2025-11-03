#ifndef CARRO_H
#define CARRO_H
#include <iostream>
#include <string>
#include "Veiculo.hpp"
//herança 
class Carro: public Veiculo {

private:
    int _num_portas;
public:
    Carro(std::string placa, int ano, int capacidade_kg, int num_portas);
    std::string tipo() override;
    void print_info() override;
    double custo_viagem(double km, double carga_kg) override;
    ~Carro();
};


#endif