/* Copyright Original code by Christophe Beaudet & (c) 2012-2025 dreamraster */
/* Based on gc greatcode by Christophe Beaudet et al */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* */
static void ExitSmartCode( const int exitCode )
{
    exit( exitCode );
}

/* */
void Fatal( char* _psz_Text, char* _psz_Param )
{
    printf( "** Fatal Error: %s", _psz_Text );
    if ( _psz_Param )
    {
        printf( " ==> %s", _psz_Param );
    }

    printf( "\n" );
    ExitSmartCode( -1 );
}

/* */
void Warning( char* _psz_Text, char* _psz_Param )
{
    printf( "** Warning: %s", _psz_Text );
    if ( _psz_Param )
    {
        printf( " ==> %s", _psz_Param );
    }

    printf( "\n" );
}

/* */
void Syntaxe( int line, int col )
{
    printf( "** Syntax error detected or file too strange... \n Trying to match Line %d col %d \n Exit.\n", line, col );
    ExitSmartCode( -1 );
}

/* */
void Escape( int line, int col )
{
    printf( "Token /*^^ Found @ Line %d col %d \n Disabling SmartCode & Exit.\n", line, col );
    ExitSmartCode( 0 );
}
