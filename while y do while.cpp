#include <iostream>
using namespace std;

main(){

    /*
    int i = 0;
    while(i<5){
        cout<<i<<endl;
        i++;
    }
    */

    int i = 0;
    do{
        i++;
        cout<<i<<endl;
    }while(i<5);

    char respuesta='s';

    while(respuesta=='s' || respuesta=='S'){
        cout<<"Desea ingresar otro valor (s/n) ";
        cin>>respuesta;
    }

    system("pause");
}
