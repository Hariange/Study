typedef void (*input_callback_t) (int);

void input_set_callback(void *cb);
void register_isr(void *arg);