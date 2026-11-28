/*
 * XREFs of _FindStringDifference @ 0x69B3B847
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z @ 0x69B3E041 (-_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall FindStringDifference(__int16 *a1, _WORD *a2, __int16 **a3, _DWORD *a4)
{
  __int16 i; // ax
  _DWORD *result; // eax

  for ( i = *a1; *a1; i = *a1 )
  {
    if ( !*a2 )
      break;
    if ( i != *a2 )
      break;
    ++a1;
    ++a2;
  }
  *a3 = a1;
  result = a4;
  *a4 = a2;
  return result;
}
