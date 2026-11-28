/*
 * XREFs of VerifyAccessToPortReservationUnderLock @ 0x1C00F459C
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00F1EC8 (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00F39E8 (InetVerifyAccessToPortReservation.c)
 * Callees:
 *     FindExclusion @ 0x1C00F4B54 (FindExclusion.c)
 *     VerifyAccessToExclusion @ 0x1C00F4BF4 (VerifyAccessToExclusion.c)
 */

__int64 __fastcall VerifyAccessToPortReservationUnderLock(__int64 a1, __int64 a2)
{
  __int64 Exclusion; // rax
  __int64 v3; // r8

  Exclusion = FindExclusion(*(_QWORD *)(a1 + 136), a2);
  if ( Exclusion && (*(_BYTE *)(Exclusion + 16) & 2) != 0 )
    return VerifyAccessToExclusion(Exclusion, v3);
  else
    return 3221225485LL;
}
