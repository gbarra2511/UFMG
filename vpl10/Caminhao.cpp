#include "Caminhao.hpp"


Caminhao::Caminhao(std::string placa, int ano, int capacidade_kg, int num_eixos)
    : Veiculo(placa, ano, capacidade_kg), _num_eixos(num_eixos) {}

std::string Caminhao::tipo() {
    return "Caminhão";
}

void Caminhao::print_info() {
    Veiculo::print_info();
    std::cout << "Eixos: " << _num_eixos << std::endl;
}

double Caminhao::custo_viagem(double km, double carga_kg) {
    double custo_por_km = 2.50 * km;
    double custo_total = custo_por_km + 60.0 * carga_kg;
    return custo_total;
}

Caminhao::~Caminhao(){
    std::cout << "Destrutor Caminhao." << std::endl;
}