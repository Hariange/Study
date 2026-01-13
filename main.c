#include <stdio.h>
#include <lib1.h>

void action_function() {
    printf("hello")
}

void main() {
    int pin1 = 1;
    register_isr(pin1);
    input_set_callback(action_function)
}