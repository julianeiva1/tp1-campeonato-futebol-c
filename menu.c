char* buscarNomeTime(int id) {


    for(int i = 0; i < totalTimes; i++) {


        if(times[i].id == id) {
            return times[i].nome;
        }
    }


    return "Nao encontrado";
}

void consultarTime() {


    char busca[50];
    int encontrou = 0;


    printf("Nome ou prefixo: ");
    scanf("%s", busca);


    printf("\nID TIME V E D GM GS S PG\n");


    for(int i = 0; i < totalTimes; i++) {


        if(strncmp(times[i].nome, busca, strlen(busca)) == 0) {


            encontrou = 1;


            int v = 0, e = 0, d = 0;
            int gm = 0, gs = 0;


            for(int j = 0; j < totalPartidas; j++) {


                int g1 = partidas[j].gols1;
                int g2 = partidas[j].gols2;


                // time1
                if(partidas[j].time1 == times[i].id) {


                    gm += g1;
                    gs += g2;


                    if(g1 > g2) v++;
                    else if(g1 == g2) e++;
                    else d++;
                }


                // time2
                if(partidas[j].time2 == times[i].id) {


                    gm += g2;
                    gs += g1;


                    if(g2 > g1) v++;
                    else if(g1 == g2) e++;
                    else d++;
                }
            }


            int saldo = gm - gs;
            int pg = (v * 3) + e;


            printf("%d %-12s %d %d %d %d %d %d %d\n",


                times[i].id,
                times[i].nome,


                v,
                e,
                d,


                gm,
                gs,


                saldo,
                pg
            );
        }
    }


    if(!encontrou) {
        printf("Nenhum time encontrado.\n");
    }
}


void consultarPartidas() {


    int modo;
    char busca[50];
    int encontrou = 0;


    printf("\n1 - Mandante\n");
    printf("2 - Visitante\n");
    printf("3 - Mandante ou Visitante\n");
    printf("4 - Voltar\n");


    printf("Opcao: ");
    scanf("%d", &modo);


    if(modo == 4) return;


    printf("Nome ou prefixo: ");
    scanf("%s", busca);


    printf("\nID TIME1 PLACAR TIME2\n");


    for(int i = 0; i < totalPartidas; i++) {


        char *time1 = buscarNomeTime(partidas[i].time1);
        char *time2 = buscarNomeTime(partidas[i].time2);


        int mostrar = 0;


        if(modo == 1) {


            if(strncmp(time1, busca, strlen(busca)) == 0) {
                mostrar = 1;
            }
        }


        else if(modo == 2) {


            if(strncmp(time2, busca, strlen(busca)) == 0) {
                mostrar = 1;
            }
        }


        else if(modo == 3) {


            if(
                strncmp(time1, busca, strlen(busca)) == 0 ||
                strncmp(time2, busca, strlen(busca)) == 0
            ) {
                mostrar = 1;
            }
        }


        if(mostrar) {


            encontrou = 1;


            printf("%d %-12s %d x %d %-12s\n",


                partidas[i].id,


                time1,
                partidas[i].gols1,


                partidas[i].gols2,
                time2
            );
        }
    }


    if(!encontrou) {
        printf("Nenhuma partida encontrada.\n");
    }
}


void imprimirClassificacao() {


    printf("\nID TIME         V E D GM GS S PG\n");


    for(int i = 0; i < totalTimes; i++) {


        int v = 0, e = 0, d = 0;
        int gm = 0, gs = 0;


        for(int j = 0; j < totalPartidas; j++) {


            int g1 = partidas[j].gols1;
            int g2 = partidas[j].gols2;


            // mandante
            if(partidas[j].time1 == times[i].id) {


                gm += g1;
                gs += g2;


                if(g1 > g2) v++;
                else if(g1 == g2) e++;
                else d++;
            }


            // visitante
            if(partidas[j].time2 == times[i].id) {


                gm += g2;
                gs += g1;


                if(g2 > g1) v++;
                else if(g1 == g2) e++;
                else d++;
            }
        }


        int saldo = gm - gs;
        int pg = (v * 3) + e;


        printf("%d %-12s %d %d %d %d %d %d %d\n",


            times[i].id,
            times[i].nome,


            v,
            e,
            d,


            gm,
            gs,


            saldo,
            pg
        );
    }
}



