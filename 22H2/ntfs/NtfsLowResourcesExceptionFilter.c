/*
 * XREFs of NtfsLowResourcesExceptionFilter @ 0x1C004D594
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0012524 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsLowResourcesExceptionFilter(__int64 a1, _DWORD **a2)
{
  __int64 v4; // rdx

  v4 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v4 != 294
    && (_DWORD)v4
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && (_DWORD)v4 != -1073741608
    && (_DWORD)v4 != -1073741802
    && (unsigned int)(v4 + 2147483643) > 1
    && (_DWORD)v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640865LL);
  }
  if ( **a2 != -1073741670 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
