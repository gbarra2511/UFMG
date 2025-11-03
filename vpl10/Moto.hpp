#ifndef MOTO_H
#define MOTO_H
#include <iostream>
#include <string>
#include "Veiculo.hpp"




class Moto : public Veiculo {

private: 
    int _cilindradas;
public:
    Moto(std::string placa, int ano, int capacidade_kg, int cilindradas);
    std::string tipo() override;
    void print_info() override;
    double custo_viagem(double km, double carga_kg) override;
    ~Moto();
};

#endif