# Campeonato Computacional de Futebol — Parte I

Trabalho prático de Programação em C desenvolvido para o Instituto Federal do Espírito Santo — Campus Serra.

O objetivo do projeto é implementar um sistema simplificado para gerenciamento de dados de um campeonato computacional de futebol, utilizando arquivos CSV como forma de persistência e estruturas de dados em memória para consulta e processamento das informações.

## Objetivo

O sistema deve carregar dados de times e partidas a partir de arquivos CSV e permitir a consulta dessas informações por meio de um menu interativo no terminal.

Nesta primeira parte do trabalho, devem ser implementadas as seguintes funcionalidades:

- Consultar time;
- Consultar partidas;
- Imprimir tabela de classificação;
- Encerrar o sistema.

As funcionalidades de inserir, atualizar e remover partidas aparecem no menu, mas permanecem desabilitadas nesta etapa do projeto.

## Campeonato

O campeonato é composto por 10 clubes, identificados por IDs de 0 a 9:

| ID | Time |
|---:|------|
| 0 | JAVAlis |
| 1 | ESCorpiões |
| 2 | SemCTRL |
| 3 | GOrilas |
| 4 | PYthons |
| 5 | SeQueLas |
| 6 | NETunos |
| 7 | LOOPardos |
| 8 | RUSTicos |
| 9 | REACTivos |

A competição é disputada em turno único de pontos corridos, ou seja, todos jogam contra todos sem repetição de partidas.

## Critérios da tabela de classificação

A classificação dos times considera os seguintes dados:

| Sigla | Descrição |
|------|-----------|
| V | Vitórias |
| E | Empates |
| D | Derrotas |
| GM | Gols marcados |
| GS | Gols sofridos |
| S | Saldo de gols |
| PG | Pontos ganhos |

O saldo de gols é calculado por:

```txt
S = GM - GS
```

Os pontos ganhos são calculados por:

```txt
PG = 3 * V + E
```

## Funcionalidades do sistema

### 1. Consultar time

Permite buscar um ou mais times a partir do nome ou prefixo informado pelo usuário.

A consulta deve exibir os dados de desempenho do time:

```txt
ID Time V E D GM GS S PG
```

Caso nenhum time seja encontrado, o sistema deve exibir uma mensagem informativa.

### 2. Consultar partidas

Permite consultar partidas a partir do nome ou prefixo de um time.

Os modos de consulta previstos são:

```txt
1 - Por time mandante
2 - Por time visitante
3 - Por time mandante ou visitante
4 - Retornar ao menu principal
```

O sistema deve exibir as partidas correspondentes ao critério informado.

### 3. Imprimir tabela de classificação

Imprime todos os times cadastrados com suas estatísticas acumuladas.

Nesta primeira parte do trabalho, a tabela não precisa ser ordenada por pontuação. A impressão deve seguir a ordem dos IDs dos times.

### 4. Sair

Encerra a execução do sistema.

## Funcionalidades desabilitadas nesta etapa

As opções abaixo aparecem no menu, mas não são implementadas nesta primeira parte:

```txt
3 - Atualizar partida
4 - Remover partida
5 - Inserir partida
```

Essas funcionalidades serão tratadas em uma etapa futura do trabalho.

## Estrutura do projeto

Estrutura inicial do projeto:

```txt
tp1-campeonato-futebol-c/
│
├── main.c
├── Makefile
├── README.md
│
├── bd_time.csv
└── bd_partida.csv
```

Com a evolução do projeto, a estrutura prevista é:

```txt
tp1-campeonato-futebol-c/
│
├── main.c
├── Makefile
├── README.md
│
├── time.h
├── time.c
│
├── partida.h
├── partida.c
│
├── bd_time.h
├── bd_time.c
│
├── bd_partida.h
├── bd_partida.c
│
├── classificacao.h
├── classificacao.c
│
├── bd_time.csv
└── bd_partida.csv
```

## TADs previstos

### TAD Time

Representa uma equipe do campeonato.

Deve armazenar:

- ID;
- Nome;
- Vitórias;
- Empates;
- Derrotas;
- Gols marcados;
- Gols sofridos.

O saldo de gols e os pontos ganhos podem ser calculados a partir desses dados.

### TAD BDTimes

Gerencia a coleção de times carregados do arquivo CSV.

Responsabilidades previstas:

- Carregar times do arquivo CSV;
- Armazenar os times em memória;
- Buscar time por ID;
- Buscar time por nome ou prefixo;
- Disponibilizar os dados dos times para a classificação.

### TAD Partida

Representa uma partida do campeonato.

Deve armazenar:

- ID da partida;
- ID do time mandante;
- ID do time visitante;
- Gols do time mandante;
- Gols do time visitante.

### TAD BDPartidas

Gerencia a coleção de partidas carregadas do arquivo CSV.

Responsabilidades previstas:

- Carregar partidas do arquivo CSV;
- Armazenar partidas em memória;
- Consultar partidas por time mandante;
- Consultar partidas por time visitante;
- Consultar partidas por mandante ou visitante.

## Arquivos CSV

O sistema utiliza arquivos CSV para simular um banco de dados.

### Arquivo de times

Formato previsto:

```csv
ID,Nome
0,JAVAlis
1,ESCorpiões
2,SemCTRL
```

### Arquivo de partidas

Formato previsto:

```csv
ID,Time1,Time2,GolsTime1,GolsTime2
0,0,1,10,0
1,0,2,3,2
2,0,3,3,4
```

## Como compilar

Para compilar o projeto, execute no terminal:

```bash
make
```

Esse comando gera o executável:

```txt
campeonato
```

## Como executar

Após compilar, execute:

```bash
./campeonato
```

## Como limpar os arquivos de compilação

Para remover os arquivos `.o` e o executável gerado, execute:

```bash
make clean
```

## Ambiente recomendado

O projeto deve ser desenvolvido e testado preferencialmente em ambiente Linux.

Ambiente de referência indicado no enunciado:

```txt
Ubuntu 22.04
GCC 11
```

## Decisões de implementação

As principais decisões de implementação previstas são:

- Utilizar linguagem C;
- Organizar o código em módulos;
- Representar times e partidas por meio de structs;
- Utilizar TADs para separar responsabilidades;
- Carregar os dados dos arquivos CSV para estruturas em memória;
- Utilizar vetor estático para armazenar partidas, considerando o volume previsível de jogos;
- Calcular saldo de gols e pontos ganhos a partir dos dados acumulados;
- Manter as opções de inserção, atualização e remoção desabilitadas nesta primeira etapa.

## Status atual

Versão inicial do projeto.

Implementado até o momento:

- Menu principal;
- Leitura da opção do usuário;
- Encerramento do sistema;
- Indicação das funcionalidades disponíveis e desabilitadas.

