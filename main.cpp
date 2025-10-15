#include <iostream>
#include <string>
#include <math.h>
#define LITRO 1000 // 1 litro = 1000 mL
#define C2 70 // Concentração desejada do álcool (%)


/*
* Calculo para diluição
* C1 ​⋅ V1 ​= C2 ​⋅ V2​ 
*
*    Onde:
*        C1​: Concentração inicial do álcool (%).
*        V1​: Volume inicial do álcool (litros ou mL).
*        C2​: Concentração desejada do álcool (%).
*        V2​: Volume final (álcool + água, em litros ou mL).
* Para calcular o volume de água a ser adicionado (V_água), podemos rearranjar a fórmula:
* Vagua ​= V2 ​− V1
*/

int main(int argc, char* argv[]) 
{
    std::cout << "Informe a concentração inicial do álcool (%): ";
    float c1 {};
    std::cin >> c1;
    std::cout << "Informe o volume inicial do álcool (mL): ";
    float v1 {};
    std::cin >> v1;

    if (c1 <= C2) {
        std::cout << "A concentração inicial do álcool deve ser maior que a concentração desejada (" << C2 << "%)." << std::endl;
        return 1;
    }

    // Cálculo do volume final (V2)
    float v2 = (c1 * v1) / C2;
    // Cálculo do volume de água a ser adicionado (V_água)
    float v_agua = v2 - v1; 
    std::cout << "Volume de água a ser adicionado: " << round(v_agua) << " mL" << std::endl;

    return 0;
}