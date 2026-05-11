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

Permite consultar partidas utilizando o nome do time mandante, do time visitante ou de ambos.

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

Atualmente, o sistema já carrega os times do arquivo `times.csv` e permite imprimir a tabela inicial com as estatísticas zeradas.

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

Estrutura atual do projeto:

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
├── times.csv
├── partidas_vazio.csv
├── partidas_parcial.csv
└── partidas_completo.csv
```

Estrutura prevista ao final da Parte I:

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
├── times.csv
├── partidas_vazio.csv
├── partidas_parcial.csv
└── partidas_completo.csv
```

## TADs utilizados

### TAD Time

Representa uma equipe do campeonato.

Armazena:

- ID;
- Nome;
- Vitórias;
- Empates;
- Derrotas;
- Gols marcados;
- Gols sofridos.

Também possui funções para:

- Inicializar um time;
- Calcular saldo de gols;
- Calcular pontos ganhos;
- Imprimir os dados do time.

O saldo de gols e os pontos ganhos são calculados a partir dos dados acumulados:

```txt
Saldo = gols marcados - gols sofridos
Pontos = 3 * vitórias + empates
```

### TAD BDTimes

Gerencia a coleção de times carregados do arquivo CSV.

Responsabilidades implementadas até o momento:

- Inicializar o banco de times em memória;
- Adicionar um time ao vetor de times;
- Buscar um time por ID;
- Carregar os times a partir do arquivo `times.csv`;
- Imprimir todos os times carregados.

A estrutura utiliza um vetor estático com capacidade para 10 times, pois o campeonato possui exatamente 10 clubes.

### TAD Partida

Representa uma partida do campeonato.

Armazena:

- ID da partida;
- ID do Time1;
- ID do Time2;
- Gols do Time1;
- Gols do Time2.

Também possui funções para:

- Inicializar uma partida;
- Imprimir os dados de uma partida.

### TAD BDPartidas

Gerenciará a coleção de partidas carregadas dos arquivos CSV.

Responsabilidades previstas:

- Carregar partidas do arquivo CSV;
- Armazenar partidas em memória;
- Consultar partidas por time mandante;
- Consultar partidas por time visitante;
- Consultar partidas por time mandante ou visitante.

Este TAD ainda será implementado.

### Módulo de classificação

Será responsável por calcular as estatísticas dos times com base nas partidas carregadas.

Responsabilidades previstas:

- Percorrer todas as partidas;
- Atualizar vitórias, empates e derrotas;
- Atualizar gols marcados e gols sofridos;
- Calcular saldo de gols;
- Calcular pontos ganhos;
- Permitir a impressão da tabela de classificação.

Este módulo ainda será implementado.

## Arquivos CSV

O sistema utiliza arquivos CSV para simular um banco de dados.

Os arquivos de dados seguem o formato indicado no enunciado. O arquivo de times contém os IDs e nomes dos clubes, enquanto os arquivos de partidas contêm os IDs dos times envolvidos e os respectivos gols.

### Arquivo de times

Arquivo utilizado:

```txt
times.csv
```

Formato:

```csv
ID,Time
0,JAVAlis
1,ESCorpiões
2,SemCTRL
```

A primeira linha é o cabeçalho e é ignorada durante a leitura.

### Arquivos de partidas

Arquivos utilizados para teste:

```txt
partidas_vazio.csv
partidas_parcial.csv
partidas_completo.csv
```

Formato esperado:

```csv
ID,Time1ID,Time2ID,GolsTime1,GolsTime2
0,0,1,10,0
1,0,2,3,2
2,0,3,3,4
```

Os arquivos representam três cenários:

| Arquivo | Descrição |
|---------|-----------|
| `partidas_vazio.csv` | Campeonato sem partidas registradas |
| `partidas_parcial.csv` | Campeonato em andamento |
| `partidas_completo.csv` | Campeonato com todas as partidas registradas |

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

## Exemplo de uso

Ao executar o programa, será exibido o menu:

```txt
=== Sistema de Gerenciamento de Partidas ===
1 - Consultar time
2 - Consultar partidas
3 - Atualizar partida
4 - Remover partida
5 - Inserir partida
6 - Imprimir tabela de classificacao
Q - Sair
```

Na versão atual, a opção `6` imprime os times carregados do arquivo `times.csv`, ainda com as estatísticas zeradas.

Exemplo esperado:

```txt
ID Time            V E D GM GS S PG
0 JAVAlis         0 0 0 0 0 0 0
1 ESCorpiões      0 0 0 0 0 0 0
2 SemCTRL         0 0 0 0 0 0 0
```

## Ambiente recomendado

O projeto deve ser desenvolvido e testado preferencialmente em ambiente Linux.

Ambiente de referência indicado no enunciado:

```txt
Ubuntu 22.04
GCC 11
```

## Decisões de implementação

As principais decisões de implementação tomadas até o momento são:

- Utilizar linguagem C;
- Organizar o código em módulos;
- Manter o programa principal em `main.c`;
- Representar times e partidas por meio de `structs`;
- Utilizar TADs para separar responsabilidades;
- Separar cada TAD em um arquivo `.h` e um arquivo `.c`;
- Utilizar arquivos CSV como fonte de dados;
- Ignorar o cabeçalho dos arquivos CSV durante a leitura;
- Utilizar vetor estático para armazenar os times, pois o campeonato possui 10 clubes;
- Utilizar os campos `Time1`, `Time2`, `GolsTime1` e `GolsTime2` na estrutura de partidas, seguindo o formato dos arquivos CSV;
- Calcular saldo de gols e pontos ganhos por meio de funções próprias do TAD `Time`;
- Manter as opções de inserção, atualização e remoção desabilitadas nesta primeira etapa.

## Status atual

Implementado até o momento:

- Menu principal;
- Leitura da opção do usuário;
- Encerramento do sistema;
- Opções 3, 4 e 5 desabilitadas;
- TAD `Time`;
- TAD `Partida`;
- TAD `BDTimes`;
- Leitura do arquivo `times.csv`;
- Impressão dos times carregados;
- Makefile inicial;
- README do projeto.

Ainda falta implementar:

- TAD `BDPartidas`;
- Leitura dos arquivos de partidas;
- Cálculo da classificação com base nas partidas;
- Consulta de time por prefixo;
- Consulta de partidas;
- Integração completa das funcionalidades ao menu.