#include<stdio.h>
#include<string.h>
#include "Almacen.h"

void NuevoTipo(senal datos){
  for(int i=0; i<=500;i++){
    if(seccion[i].id==0){
      seccion[i].id=datos.id;
      seccion[i].letra=datos.letra;
      seccion[i].alto=datos.alto;
      seccion[i].ancho=datos.ancho;
      seccion[i].peso=datos.peso;
      strcpy(datos.texto,seccion[i].texto);
      seccion.tipo[i]=datos.tipo;
      }
    if(i==500 && seccion[i].id!=0){return;}
    }
  }

void CargarEntrada(camion a){
  for(int j=0; j<=8;j++){
    for(int i=0; i<=500;i++){
    if(seccion[i].id==0){
      seccion[i].id=camion[j].id;
      seccion[i].letra=camion[j].letra;
      seccion[i].alto=camion[j].alto;
      seccion[i].ancho=camion[j].ancho;
      seccion[i].peso=camion[j].peso;
      strcpy(camion[j].texto,seccion[i].texto);
      seccion.tipo[i]=camion[j].tipo;
      }
    if(i==500 && seccion[i].id!=0){return;}
    }
  }
  }


void MostrarMenorNumero(){
  for(int i=0; i<=500;i++){
    for(int j=0;i<=500;i++){
      if(seccion[i].id==IDS[j]){
        IDcount[j]++;
        }
      if(j==500 && seccion[i].id!=IDS[j]){
        for(int k=0;k<=500;k++){
          if(IDS[j]==0){
            IDS[j]=seccion[i].id
            IDcount[j]++
            }
          }
        }
      }
    }

  for(int z=0;z<=500;z++){
    if(IDcount[z]<5){printf("%i",seccion[z].id);}
    }
  }
