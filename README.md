# Calcula solução álcool 70 #

Álcool 70% é considerado o melhor para a assepcia de superficies, mas devido a chance de acidentes ele tem sua venda proibida. No comércio podemos encontrar essa substáncia com porcentagens diversas como 42% ou 97%, em casos como o de 42% para transformar a solução em uma de 70% seria necessário a remoção da água e isso sem equipamento apropriado é impraticável.
Nos casos de soluções com maior porcentagem, podemos simplesmente diluir um pouco do liquído para obtermos a concentação necessária. Esse pequeno código tem como objetivo calcular baseado na porcentagem do produto que temos em mãos e em seu volume, a quantidade de água necessária para produzir álcool 70%.

## Sobre o preparo ##

O cálculo utilizado no programa é a fórmula para diluição:
```latex
C1 * V1 = C2 * V2
```

Onde:

    C1 -> Concentração inicial do álcool (%)
    C2 -> Concentração desejada (70%)
    V1 -> Volume inicial do álcool (em litros ou ml)
    V2 -> Volume final (álcool + água, em litros ou ml)

Assim podemos extrair:
```
V_agua = V2 - V1
```

No preparo é importante se atentar nos pontos:

1. Utilizar água preferencialmente destilada ou deionizada, a fim de reduzir ou eliminar impurezas e garantir a qualidade da solução.
2. Adicionar a água ao álcool, e não o contrário, a mistura pode liberar um pouco de energia termica, o que pode provocar a evaporação do álcool, procure misturar lentamente.

## Requisitos para a compilação do programa##

O programa é feito em C++, assim é necessário a compilação dele, para isso é necessário ter ou o g++ (do GNU Compiler Collection) ou o clang (do LLVM) instalado na máquina. 
Lembrando que código C++ não é portável entre dispositivos.

## Compilação ##

### g++ ###
```bash
g++ -std=c++20 -Wall -Wextra -Wshadow -Wpedantic -march=native -fstack-protector-strong -D_FORTIFY_SOURCE=2 -o alcool70 -O3 main.cpp
```

### clang ###
```bash
clang++ -std=c++20 -Wall -Wextra -Wshadow -Wpedantic -o alcool70 -O3 main.cpp
```