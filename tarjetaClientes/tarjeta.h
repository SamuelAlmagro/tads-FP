#pragma once
//Limites
const int TarjetasLimite=100;
const int MaxAbonos=10;
const int MaxCargos=5;
const int MaxNombre=30;
//structuras
typedef char Nombre[MaxNombre];
typedef float Abonos[MaxAbonos];
typedef float Cargos[MaxCargos];

typedef struct Tarjeta{
  Nombre NombreUsuario;
  float Saldo;
  float Descuento;//%
  Abonos UltimosAbonos;//array de 10
  Cargos UltimosCargos;//array de 5
  int Aparcamiento;//limite 24h
  int NumeroAbonos;
  int NumeroCargos;
  };

typedef Tarjeta Targetas[TarjetasLimite];

typedef struct sistema{
  int TarjetasConfiguradas;
  Targetas ListaTargetas;
  void NuevoCliente(Nombre cliente,float DescuentoTarjeta, int horas);
  void AbonoTarjeta(int ID, float pago);
  void CargoTarjeta(int ID, float pago);
  void EstadoTarjeta(int ID);
  };
