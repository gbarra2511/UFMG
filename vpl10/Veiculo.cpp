#include "Veiculo.hpp"

// construtor com inicialization list
Veiculo::Veiculo(std::string placa, int ano, int capacidade_kg)
    : _placa(placa), _ano(ano), _capacidade_kg(capacidade_kg) {}


std:: string Veiculo::placa(){
    return this->_placa;
}
int Veiculo:: ano(){
    return this->_ano;
}
int Veiculo::capacidade_kg(){
    return this->_capacidade_kg;
}
void Veiculo::print_info(){
    std::cout << "Tipo: " << tipo() << "," << std::endl;
    std::cout << "Placa: " <<placa() << "," << std::endl;
    std::cout << "Ano: " << ano() << "," << std::endl;
    std::cout << "Capacidade: " << capacidade_kg() << std::endl;
}
Veiculo::~Veiculo(){
    std::cout << "Destrutor Veiculo"<<std::endl;
}