#ifndef VEC3_HPP
#define VEC3_HPP

using namespace std;
struct vec3 {
    double x={};
    double y={};
    double z={};
}v1,v2,v3;

double Suma(vec3 v1,vec3 v2);
double Resta(vec3 v1,vec3 v2);
double Escalar(vec3 v1,double n);
double Norma(vec3 v1);


#endif