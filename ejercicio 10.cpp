#include <fstream.h>
using namespace std;
typedef struct sCola *tCola;
typedef struct sLista *tLista;

struct sCola{
int info;
tCola siguiente;
};
struct sLista{
int infor;
tLista siguiente;
};
void encolar(tCola &colaFrente, tCola &colaFin,int valor){
tCola pNodo;
pNodo=new sCola;
pNodo->info=valor;
pNodo->siguiente=NULL;
if(!colaFrente)
    colaFrente=pNodo;
else
    colaFin->siguiente=pNodo;
colaFin=pNodo;


}
 void desencolar(tCola &colaFrente,tCola &colaFin,int &valor){
 tCola pelim;
 pelim=colaFrente;
 valor=pelim->info;
 colaFrente=colaFrente->siguiente;
 if(!colaFrente){
    colaFin=NULL;
 }
 delete pelim;
 }

 void InsertarInicio(tLista &lista,int valor){
 tLista pNodo;
pNodo=new sLista;
pNodo->infor=valor;
pNodo->siguiente=lista;
lista=pNodo;
 }

 void insertarEnMedio(tLista &lista,int valor){
 tLista pActual,pnodo;
 pActual=lista;
 while(pActual->siguiente && valor>pActual->siguiente->infor)
    pActual=pActual->siguiente;

pnodo=new sLista;
pnodo->infor=valor;
pnodo->siguiente=pActual->siguiente;
pActual->siguiente=pnodo;

 }

 void insertarNodo(tLista &lista,int valor){
 if(!lista || valor< lista->infor)
    InsertarInicio(lista,valor);
 else
    insertarEnMedio(lista,valor);
 }

 void sacarPrimerNodo (tLista &lista,int &valor){
 tLista pelim;
 pelim=lista;
 valor=pelim->infor;
 lista=lista->siguiente;
 delete pelim;
 }




int main(){
randomize();
int cantElementos=random(100)+1;
int numero;
tLista Lista=NULL;
tCola colaFrente=NULL,colaFin=NULL;
for(int i=0;i<cantElementos;i++){
encolar(colaFrente,colaFin,random(100)+1);
}
while(colaFin){
    desencolar(colaFrente,colaFin,numero);
    insertarNodo(Lista,numero);
}
while(Lista){
    sacarPrimerNodo(Lista,numero);
    encolar(colaFrente,colaFin,numero);
}
while(colaFin){
    desencolar(colaFrente,colaFin,numero);
    cout<<numero<<" ";
}





return 0;
}
