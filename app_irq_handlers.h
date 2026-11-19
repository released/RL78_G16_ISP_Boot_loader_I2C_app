#ifndef APP_IRQ_HANDLERS_H
#define APP_IRQ_HANDLERS_H
/* Physical vector bytes: timer 0x1C, IICA0 0x2C (iodefine.h INTIICA0).
 * App ISR definitions are global RETI functions without vect=. */
#define APP_IRQ_HANDLERS(X) \
    X(0x1C, IspTimerIsr) \
    X(0x2C, IspI2cIsr)
#endif
