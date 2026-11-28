#include <stdio.h>
#include <stdbool.h>

int main(){
    //Kullanıcıdan veri alınacak.
    float batarya_sicakligi;
    int sarj_yuzdesi, fren_pedali;
    char kapi_durumu;
    bool batarya = true;
    bool sarj = true;
    bool fren = true;
    bool kapi = true;

    printf("Batarya sicakligini giriniz: ");
    scanf("%f", &batarya_sicakligi);
    printf("Sarj yuzdesini giriniz: ");
    scanf("%d", &sarj_yuzdesi);
    printf("Kapi durumunu giriniz. (Acik: A, Kapali: K): ");
    scanf(" %c", &kapi_durumu);
    printf("Fren pedali durumunu giriniz. (1: Basili, 0: Basili degil): ");
    scanf("%d", &fren_pedali);
    //Veriler koşullara göre değerlendirilecek.
    if (batarya_sicakligi>=60) {batarya=false;}
    if (sarj_yuzdesi<=10) {sarj=false;}
    if (kapi_durumu=='A' || kapi_durumu=='a') {kapi=false;}
    if (fren_pedali==0) {fren=false;}
    //Koşulların sonuçları çıktılara yansıtılacak.
    return 0;
}