#ifndef DYV_H
#define DYV_H

#include <vector>
#include<iostream>
template <typename T>

//introducir funcion de busqueda binaria
int BusquedaBinaria(int x, const std::vector<int>& v, int ini, int fin){
	if(ini>fin){
		return -1; //no se encuentra el array
	}
	else{
		int medio= (ini+fin)/2;
		if(v[medio]==x){
			return medio;
		} 
		else if(v[medio]>x){
			return BusquedaBinaria<T>(x, v, ini, medio-1);
		}
		else{
			return BusquedaBinaria<T>(x, v, medio+1, fin);
		}
	}
}	

int BusquedaBinaria_INV(int x, const std::vector<int>& v, int ini, int fin){
	if(ini >fin){
		return -1;
	}
	else{
		int medio= (ini+fin)/2;
		if(v[medio]==x){
			return medio;
		}
		else if(v[medio]<x){
			return BusquedaBinaria_INV(x, v, ini, medio-1);
		}
		else{
			return BusquedaBinaria_INV(x, v, medio+1, fin);
		}
	}
}

void intercambiar(int& a, int& b){
int temp=a;
a=b;
b=temp;
}

int Partition(std::vector<int>& v, int ini, int fin){
	int x=v[fin];
	int i=ini;
	for(int j=ini; j<fin; j++){
		if(v[j]<=x){
			intercambiar(v[i], v[j]);
			i++;
		}
	}
	intercambiar(v[i], v[fin]);
	return i;
}

void QuickSort(std::vector<int>& v, int ini, int fin){
	if(ini<fin){
		int pivot=Partition(v, ini, fin);
		QuickSort(v, ini, pivot -1);
		QuickSort(v, pivot +1, fin);
	}
}

#endif
