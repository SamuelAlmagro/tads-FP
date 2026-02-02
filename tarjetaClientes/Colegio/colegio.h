#pragma once
typedef char NombreAsignatura[50];

typedef struct clases{
  NombreAsignatura nombre;
  int ID;
  int diaSemana;
  int horaInicio;
  int Duracion;
  };

typedef struct sistema{
  int contador;
  clases A[15];
  void AgregarClase(NombreAsignatura nombre,int ID,int Dia,int hora,int Duracion);
  void ListarHorarioProfesor(int ID);
  void ImprimirTodosLosHorarios();
  };
