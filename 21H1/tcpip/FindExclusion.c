/*
 * XREFs of FindExclusion @ 0x1C00F4BF8
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00F1948 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1C00F1EE0 (InetAcquirePortFromReservation.c)
 *     InetQueryPortReservation @ 0x1C00F32D4 (InetQueryPortReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00F45AC (VerifyAccessToPortReservationUnderLock.c)
 *     InetVerifyExclusionFlags @ 0x1C00F4C18 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( 1 )
  {
    if ( !a1 )
      return 0LL;
    if ( a2 == *((_DWORD *)a1 + 3) )
      break;
    a1 = (__int64 *)*a1;
  }
  return a1;
}
