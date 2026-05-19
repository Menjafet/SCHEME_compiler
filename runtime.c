//the executor
#include <stdio.h>



#if defined(__APPLE__) && defined(__arm64__)
    extern int scheme_entry();
    #define tag_pointer scheme_entry
#elif defined(_WIN32) && defined(_M_AMD64)
#else
    #error "Unsupported architecture or platform"
#endif

int main(){
    int result=tag_pointer();
    printf("%d\n", result);
    return 0;
}