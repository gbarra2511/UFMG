#ifndef CAMINHAO_H
#define CAMINHAO_H
#include <iostream>
#include <string>
#include "Veiculo.hpp"
//herança 
class Caminhao: public Veiculo {

private:
    int _num_eixos;
public:
    Caminhao(std::string placa, int ano, int capacidade_kg, int num_eixos);
    std::string tipo() override;
    void print_info() override;
    double custo_viagem(double km, double carga_kg) override;
    ~Caminhao();
};


#endif 