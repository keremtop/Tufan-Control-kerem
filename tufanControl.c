#include <stdio.h>

int main(){
    //Kullanıcıdan veri alınacak.
    float batarya_sicakligi;
    int sarj_yuzdesi, fren_pedali;
    char kapi_durumu;

    printf("Batarya sicakligini giriniz: ");
    scanf("%f", &batarya_sicakligi);
    printf("Sarj yuzdesini giriniz: ");
    scanf("%d", &sarj_yuzdesi);
    printf("Kapi durumunu giriniz. (Acik: A, Kapali: K): ");
    scanf(" %c", &kapi_durumu);
    printf("Fren pedali durumunu giriniz. (1: Basili, 0: Basili degil): ");
    scanf("%d", &fren_pedali);

    //Veriler koşullara göre değerlendirilecek.
    //Koşulların sonuçları çıktılara yansıtılacak.
    return 0;
}