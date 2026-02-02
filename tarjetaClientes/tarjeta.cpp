#include<stdio.h>
#include <string.h>
#include "tarjeta.h"

void sistema::NuevoCliente(Nombre cliente,float DescuentoTarjeta, int horas){

  if(horas>24 || horas<0){
    printf("horas aparcamiento exceden los limites de un dia de 24h");
    return;
  }

  if(TarjetasConfiguradas==TarjetasLimite){
    printf("limite de clientes excidido");
    return;
    }

  strcpy(ListaTargetas[TarjetasConfiguradas].NombreUsuario,cliente);
  ListaTargetas[TarjetasConfiguradas].Saldo=0.0;
  ListaTargetas[TarjetasConfiguradas].Descuento=DescuentoTarjeta;
  ListaTargetas[TarjetasConfiguradas].NumeroAbonos=0;
  ListaTargetas[TarjetasConfiguradas].NumeroCargos=0;
  ListaTargetas[TarjetasConfiguradas].Aparcamiento=horas;


  TarjetasConfiguradas++;
  }

void sistema::AbonoTarjeta(int ID, float pago){
  float ingreso;
  ingreso=pago*(ListaTargetas[ID].Descuento/100);
  ListaTargetas[ID].Saldo=ListaTargetas[ID].Saldo+ingreso;

  if(ListaTargetas[ID].NumeroAbonos>=MaxAbonos){return;}
  ListaTargetas[ID].UltimosAbonos[ListaTargetas[ID].NumeroAbonos]=ingreso;
  ListaTargetas[ID].NumeroAbonos++;
}

void sistema::CargoTarjeta(int ID, float pago){

  if(ListaTargetas[ID].Saldo<pago){
    printf("saldo insuficiente");
    return;
    }

  ListaTargetas[ID].Saldo=ListaTargetas[ID].Saldo-pago;

  if(ListaTargetas[ID].NumeroCargos>=MaxCargos){return;}

  ListaTargetas[ID].UltimosCargos[ListaTargetas[ID].NumeroCargos]=pago;
  ListaTargetas[ID].NumeroCargos++;
  }

void sistema::EstadoTarjeta(int ID){

  printf("Nombre %s",ListaTargetas[ID].NombreUsuario);
  printf("Saldo %f",ListaTargetas[ID].Saldo);
  printf("Saldo %f",ListaTargetas[ID].Descuento);
  printf("Saldo %i",ListaTargetas[ID].Aparcamiento);

  for(int i=0; i<ListaTargetas[ID].NumeroAbonos; i++){
    printf("Abono %i = %f",i,ListaTargetas[ID].UltimosAbonos[i]);
    }

  for(int i=0; i<ListaTargetas[ID].NumeroCargos; i++){
    printf("cargo %i = %f",i,ListaTargetas[ID].UltimosCargos[i]);
    }

  }

int main(){
  sistema miSistema;
  miSistema.TarjetasConfiguradas=0;
  miSistema.NuevoCliente("PACO",50.0,5);
  miSistema.AbonoTarjeta(0,100.0);
  miSistema.CargoTarjeta(0,10.0);
  miSistema.EstadoTarjeta(0);
  }

