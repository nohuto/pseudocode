/*
 * XREFs of IsPortInExclusion @ 0x1C0087874
 * Callers:
 *     InetAcquirePort @ 0x1C00583F8 (InetAcquirePort.c)
 *     InetReleasePort @ 0x1C009989C (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00F25F8 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IsPortInExclusion(__int64 *a1, unsigned __int16 a2)
{
  while ( 1 )
  {
    if ( !a1 || a2 < *((_WORD *)a1 + 4) )
      return 0LL;
    if ( a2 <= *((_WORD *)a1 + 4) || a2 <= *((_WORD *)a1 + 5) )
      break;
    a1 = (__int64 *)*a1;
  }
  return a1;
}
