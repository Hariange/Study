#include <stdio.h>
#include <lib1.h>

input_callback_t callback = NULL;

void register_isr(void * arg) {
    int pin = (int) arg;
    callback(pin);
}

void input_set_callback(void *cb) {
    if(cb){
        callback = cb;
    }
    
}