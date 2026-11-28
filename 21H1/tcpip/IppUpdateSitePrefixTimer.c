/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x1C007DAB0
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C007DA20 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppAddSitePrefixEntry @ 0x1C015668C (IppAddSitePrefixEntry.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0031DBC (RtlUpdateNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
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
