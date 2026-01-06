#include <cmath>
#include <cstdint>

extern "C" {

double entropy(uint8_t* data, int size) {
    double freq[256] = {0};
    for(int i=0;i<size;i++) freq[data[i]]++;
    double H=0.0;
    for(int i=0;i<256;i++){
        if(freq[i]>0){
            double p=freq[i]/size;
            H-=p*log2(p);
        }
    }
    return H;
}

void normalize(uint8_t* data,int size){
    double norm=0;
    for(int i=0;i<size;i++) norm+=data[i]*data[i];
    norm=sqrt(norm);
    if(norm==0) return;
    for(int i=0;i<size;i++) data[i]=(uint8_t)((data[i]/norm)*255);
}

}
