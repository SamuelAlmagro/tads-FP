#include<stdio.h>
#include<string.h>
#include "colegio.h"

void sistema::AgregarClase(NombreAsignatura nombre,int ID,int Dia,int hora,int Duracion){

  if(contador>14 || ID>20 || ID<1 || Dia<1 || Dia>5){
    printf("No se pueden introducir los datos");
    return;
    }

  strcpy(A[contador].nombre,nombre);
  A[contador].ID=ID;
  A[contador].diaSemana=Dia;
  A[contador].horaInicio=hora;
  A[contador].Duracion=Duracion;
  contador++;
  }

void sistema::ListarHorarioProfesor(int ID){
for(int j=1; j<6;j++){
  for(int k=0; k<=2359;k++){
    for(int i=0; i<contador; i++){
      if(j==A[i].diaSemana && A[i].horaInicio==k && ID==A[i].ID){
      printf("==============\n");
      printf("ID=%d\n",A[i].ID);
      printf("Nombre=%s\n",A[i].nombre);
      printf("hora=%04d\n",A[i].horaInicio);
      printf("Duracion=%i\n",A[i].Duracion);
      printf("dia=");
      switch(A[i].diaSemana){
        case 1:
          printf("lunes");
          break;
        case 2:
          printf("Martes");
          break;
        case 3:
          printf("Miercoles");
          break;
        case 4:
          printf("Jueves");
          break;
        case 5:
          printf("Viernes");
          break;
        }
      printf("\n");
        }
      }
    }
  }
  }

void sistema::ImprimirTodosLosHorarios(){

for(int j=1; j<6;j++){
  for(int k=0; k<=2359;k++){
    for(int i=0; i<contador; i++){
      if(j==A[i].diaSemana && A[i].horaInicio==k){
      printf("==============\n");
      printf("ID=%d\n",A[i].ID);
      printf("Nombre=%s\n",A[i].nombre);
      printf("hora=%04d\n",A[i].horaInicio);
      printf("Duracion=%i\n",A[i].Duracion);
      printf("dia=");
      switch(A[i].diaSemana){
        case 1:
          printf("lunes");
          break;
        case 2:
          printf("Martes");
          break;
        case 3:
          printf("Miercoles");
          break;
        case 4:
          printf("Jueves");
          break;
        case 5:
          printf("Viernes");
          break;
        }
      printf("\n");
        }
      }
    }
  }
 }


int main(){
  sistema misClases;
  misClases.contador = 0;

  // Profesor 1 - Lunes
  misClases.AgregarClase("INFORMATICA", 1, 1, 915, 60);
  misClases.AgregarClase("MATEMATICAS", 1, 1, 1200, 90);
  misClases.AgregarClase("PROGRAMACION", 1, 1, 1400, 120);

  // Profesor 1 - Martes
  misClases.AgregarClase("ALGORITMOS", 1, 2, 800, 60);
  misClases.AgregarClase("BASE DE DATOS", 1, 2, 1030, 90);

  // Profesor 1 - Miércoles
  misClases.AgregarClase("REDES", 1, 3, 1100, 60);

  // Profesor 2 - Lunes
  misClases.AgregarClase("FISICA", 2, 1, 800, 60);
  misClases.AgregarClase("CALCULO", 2, 1, 1015, 90);

  // Profesor 2 - Jueves
  misClases.AgregarClase("ESTADISTICA", 2, 4, 930, 75);

  // Profesor 3 - Viernes
  misClases.AgregarClase("QUIMICA", 3, 5, 1300, 60);
  misClases.AgregarClase("LABORATORIO", 3, 5, 1500, 120);

  // Profesor 5 - Martes
  misClases.AgregarClase("INGLES", 5, 2, 900, 60);

  printf("========== HORARIO PROFESOR 1 ==========\n");
  misClases.ListarHorarioProfesor(1);

  printf("\n========== HORARIO PROFESOR 2 ==========\n");
  misClases.ListarHorarioProfesor(2);

  printf("\n========== TODOS LOS HORARIOS ==========\n");
  misClases.ImprimirTodosLosHorarios();
}
