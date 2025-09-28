#include <stdio.h>

int main() {
    int suspeito, forma, pista;

    printf("Quem o detetive considera o principal suspeito?\n");
    printf("  (1) O mordomo\n");
    printf("  (2) A esposa da vitima\n");
    printf("  (3) O melhor amigo da vitima\n");

    scanf("%i", &suspeito);
    
    printf("O detetive age de forma impulsiva ou cautelosa?\n");
    printf("(1) Impulsiva\n");
    printf("(2) Cautelosa\n");
    scanf("%i", &forma);
    
    printf("Ele decide confiar em uma pista anonima recebida na ultima hora?\n");
    printf("(1) Sim\n");
    printf("(2) Nao\n");
    scanf("%i", &pista);

    if (forma == 1) {
        printf("Final 3 - Armadilha Fatal: Ao agir de forma impulsiva, o detetive cai em uma armadilha e acaba sendo a ultima vitima do assassino.\n");
    } else if (forma == 2 && pista == 2) {
        printf("Final 5 - Assassinato em Serie: Ao ignorar a pista anonima, o detetive deixa passar um detalhe crucial, e novos assassinatos acontecem.\n");
    } else if (forma == 2 && pista == 1) {
        if (suspeito == 1) {
            printf("Final 1 - Justica Feita: O detetive acusa o verdadeiro culpado e apresenta provas irrefutaveis. O caso eh encerrado com sucesso.\n");
        } else if (suspeito == 2) {
            printf("Final 4 - Verdade Oculta: O detetive descobre que ha uma conspiracao maior por tras do crime, mas decide esconder a verdade para evitar um escandalo.\n");
        } else if (suspeito == 3) {
            printf("Final 6 - Traicao Revelada: A pista anonima leva o detetive a um cumplice inesperado, mudando completamente o rumo da investigacao.\n");
        } else {
            printf("Suspeito invalido.\n");
        }
    } else {
        printf("Final 2 - Inocente Preso: O detetive se engana e prende alguem inocente. O verdadeiro assassino foge e a justica nao eh feita.\n");
    }

    return 0;
}

