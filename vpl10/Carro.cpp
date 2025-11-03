
#include "Carro.hpp"
Carro::Carro(const std::string placa, int ano, int capacidade_kg, int num_portas)
    : Veiculo(placa, ano, capacidade_kg), _num_portas(num_portas){}

std::string Carro::tipo() {
    return "Carro";
}

void Carro:: print_info() {
    Veiculo::print_info();
    std::cout << "Portas: " << _num_portas << std::endl;
}

double Carro::custo_viagem(double km, double carga_kg) {
    double custo_por_km = 1.20 * km; 
    double custo_total = custo_por_km + 40.0*carga_kg;
    return custo_total;
}

Carro::~Carro(){
    std::cout << "Destrutor Carro." << std::endl;
}