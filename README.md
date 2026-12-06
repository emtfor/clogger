# CLOGGER

A minimalist c logging utility similar to python's logging module. Drop directly into source project. A demo is also provided.
Generates logs of the format:

```
2026-11-21 19:56:24 [INFO] (main):
**** Intialiized
2026-11-21 19:56:24 [ERROR] (main): This is an error
2026-11-21 19:56:24 [WARNING] (main): This is a warning
2026-11-21 19:56:24 [DEBUG] (main): This is a debug call
```

Tested in a multithreaded C++ program on WIN64.

Drop source and header files into your project. Should compile with both g++ and msvc.

Log files need to be initialized with a **file name** and **logging level**. The former specifies where the log goes, the latter what gets written to it.


|-------------------|---------|
| Level             | Value   |
|-------------------|---------|
| LOG_LEVEL_ERROR   | 0       |
| LOG_LEVEL_WARNING | 1       |
| LOG_LEVEL_INFO    | 2       |
| LOG_LEVEL_DEBUG   | 3       |
|-------------------|---------|

for example:
```c++
const char * LOGFILE = "clogger.log";
int ret = log_init(LOGFILE, LOG_LEVEL_INFO);
if(ret != EXIT_FAILURE){
    log_info("Hello, world!");
}
```

The initialization sets logging level. For example, if it is set to LOG_LEVEL_INFO, calls with a level less than or equal to the initializiation
level -- here: log_error(), log_warning, and log_info() --- will all be written to the log file but calls to log_debug() will **not**.
The goal is that while debugging, you can include more information, and when you move to a deployment environment you just need to change
a single size_t parameter (that can be read from the command line at runtime) that you pass to log_init().

A simple demo project is included.

Note that if you are using std::string objects from c++ they need to be converted to const char \* s with .c_str()

For example:
```c++
std::string hello = "world";
log_info("hello, %s!", hello.c_str();)
// log_info("hello, %s", hello)); //does not work properly
```

Enjoy!
