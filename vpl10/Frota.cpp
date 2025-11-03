#include "Frota.hpp"
#include "Carro.hpp"
#include "Moto.hpp"
#include "Caminhao.hpp"
#include <iomanip>
void Frota::add_carro(std::string placa, int ano, int capacidade_kg, int num_portas){
    Carro* carro = new Carro(placa, ano, capacidade_kg, num_portas);
    //método de vertor push_back stl library
    _veiculos.push_back(carro);
}
void Frota::add_moto(std::string placa, int ano, int capacidade_kg, int cilindradas){
    Moto* moto = new Moto(placa, ano, capacidade_kg, cilindradas);
    _veiculos.push_back(moto);
}
void Frota::add_caminhao(std::string placa, int ano, int capacidade_kg, int num_eixos){
    Caminhao* caminhao = new Caminhao(placa, ano, capacidade_kg, num_eixos);
    _veiculos.push_back(caminhao);
}
void Frota::list(){

    if (_veiculos.empty()) {
        std::cout << "Frota vazia!." << std::endl;
        return;
    }                       
    for (const auto& veiculo : _veiculos) {
        veiculo->print_info();
    }

}
void Frota::find(int indice) const{
    if (indice < 0 || indice >= static_cast<int>(_veiculos.size())) {
        std::cout << "Erro: indice invalido" << std::endl;
        return;
    }else {
        _veiculos[indice]->print_info();
    }
}
void Frota::remover(int indice){
    if(indice < 0 || indice >= static_cast<int>(_veiculos.size())){
        std::cout << "Erro: indice invalido" << std::endl;
        return;
    }else{
        delete _veiculos[indice];
        _veiculos.erase(_veiculos.begin() + indice);
    }
}
void Frota::viagem(int indice, double km, double carga_kg){
    if(indice < 0 || indice >= static_cast<int>(_veiculos.size())){
        std::cout << "Erro: indice invalido" << std::endl;
        return;
    }
    if(carga_kg > _veiculos[indice]->capacidade_kg()){
        std::cout << "Erro: carga excede capacidade" << std::endl;
        return;
    }else{
        double custo = _veiculos[indice]->custo_viagem(km, carga_kg);
        std::cout << "Custo: " <<  std::setprecision(2) << std::fixed << custo << std::endl;
    }
}

Frota::~Frota(){
    //freeing memory with for each
    for(auto veiculo : _veiculos){
        delete veiculo;
    }
    _veiculos.clear();
}