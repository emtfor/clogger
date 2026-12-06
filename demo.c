#include "clogger.h"
#include <stdio.h>



int main(void){
size_t LVL = LOG_LEVEL_DEBUG;
int clearonStart = 1;

const char * LOGFILE = "clogger.log";

    int log = log_init(LOGFILE, LVL);
        if (log == EXIT_FAILURE) {
        printf("unable to intialize log\n");
        return(EXIT_FAILURE);
        }

    if(clearonStart == 1){
        log_purge(LOGFILE);
    }

    log_info("\n\n**** Intialiized \n\n");
    log_error("This is an error");
    log_warning("This is a warning");
    log_debug("This is a debug call");

    return(0);
}
