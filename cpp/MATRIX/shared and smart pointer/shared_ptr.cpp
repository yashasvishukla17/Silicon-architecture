#include <memory>
#include<iostream>
int main(){

auto p1 = std::make_shared<int>(5);
auto p2 = p1;


//counts
auto p1 = std::make_shared<int>(5);

{
    auto p2 = p1; //p2 gets destroyed here after the block ends
}

//but p1 stille exists outside the block

/*GPU BUFFER*/
auto buffer = std::make_unique<GPUBuffer>();

return 0;
}