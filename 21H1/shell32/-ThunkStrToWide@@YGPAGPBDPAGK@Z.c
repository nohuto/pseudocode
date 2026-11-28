/*
 * XREFs of ?ThunkStrToWide@@YGPAGPBDPAGK@Z @ 0x69A608C8
 * Callers:
 *     _ICI2ICIX@12 @ 0x69904A70 (_ICI2ICIX@12.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__userpurge ThunkStrToWide@<eax>(
        WCHAR *a1@<edx>,
        const CHAR *a2@<ecx>,
        const char *cwchBuf,
        unsigned __int16 *a4,
        unsigned int a5)
{
  if ( !a2 )
    return 0;
  SHAnsiToUnicode(a2, a1, (int)cwchBuf);
  return a1;
}
