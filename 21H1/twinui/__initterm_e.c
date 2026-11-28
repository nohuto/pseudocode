/*
 * XREFs of __initterm_e @ 0x1012631D
 * Callers:
 *     __CRT_INIT@12 @ 0x10125E53 (__CRT_INIT@12.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __cdecl _initterm_e(_PIFV *First, _PIFV *Last)
{
  _PIFV *v2; // esi
  int result; // eax

  v2 = First;
  for ( result = 0; v2 < Last; ++v2 )
  {
    if ( result )
      break;
    if ( *v2 )
      result = ((int (__thiscall *)(_PIFV))*v2)(*v2);
  }
  return result;
}
