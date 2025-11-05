/* Copyright Original code by Christophe Beaudet & (c) 2012-2025 dreamraster */
/* Based on gc greatcode by Christophe Beaudet et al */
#ifndef __ERROR_H__
    #define __ERROR_H__
    #include <assert.h>
    extern void Fatal( char* , char*  );
    extern void Warning( char* , char*  );
    extern void Syntaxe( int line, int col );
    extern void Escape( int line, int col );
#endif /* __ERROR_H__ */
