/*
 * XREFs of _WPP_SF_lllll@36 @ 0x1040510A
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_lllll(TRACEHANDLE LoggerHandle, char a2, char a3, char a4, char a5, char a6)
{
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
           0x11u,
           &a2,
           4,
           &a3,
           4,
           &a4,
           4,
           &a5,
           4,
           &a6,
           4,
           0);
}
