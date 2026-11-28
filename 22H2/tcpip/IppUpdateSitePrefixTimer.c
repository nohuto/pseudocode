/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x1C0086710
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0086680 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppAddSitePrefixEntry @ 0x1C0154C2C (IppAddSitePrefixEntry.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C00344E8 (RtlUpdateNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppUpdateSitePrefixTimer(int a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // r10d

  v4 = *(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 28);
  if ( a1 - v4 < 0 )
  {
    if ( RtlUpdateNextExpirationTick((_DWORD *)(a2 + 32), v4) )
      IppTimerUpdateNextExpirationTick(v6, v5);
  }
}
