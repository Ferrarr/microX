#ifndef _MICROX_INIT_H
#define _MICROX_INIT_H

#define __init \
    __attribute__((section(".init.text")))
#define __initdata \
    __attribute__((section(".init.data")))

#endif // _MICROX_INIT_H