#ifndef VEICULO_H
#define VEICULO_H
#include <iostream>
#include <string>


class Veiculo {

private:
    std:: string _placa;
    int _ano;
    int _capacidade_kg;


public:
    Veiculo(std::string placa, int ano, int capacidade_kg);
    int ano();
    std::string placa();
    int capacidade_kg();
    virtual std::string tipo() = 0;
    virtual void print_info();
    //ordem de impressão
    // Tipo: tipo ;
    // Placa: _placa;
    // Ano: _ano;
    // Capacidade: _capacidade_kg ;
    virtual double custo_viagem(double km, double carga_kg)=0;
    virtual ~Veiculo();
};


#endif