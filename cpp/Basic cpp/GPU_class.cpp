/*Write a GPU class:
core_count, vram_gb, bandwidth_GBps,compute_roofline_peak() method. Push it.*/
#include <iostream>
using namespace std;
class GPU{
    public:
    int core_count;
    int vram_gb;
    double bandwidth_GBps;
    double compute_roofline_peak(){
        return core_count*bandwidth_GBps;
    }
};

int main(){
    GPU rtx4060;
    rtx4060.core_count=2048;
    rtx4060.vram_gb=4;
    rtx4060.bandwidth_GBps=192;
    double peak=rtx4060.compute_roofline_peak();
    cout<<"Core count is: "<<rtx4060.core_count<<"\n";
    cout << "VRAM: " << rtx4060.vram_gb << " GB\n";
    cout << "Bandwidth: " << rtx4060.bandwidth_GBps << " GB/s\n";
    cout<<"Roofline peak is: "<<rtx4060.compute_roofline_peak()<<"\n";
    return 0;
}