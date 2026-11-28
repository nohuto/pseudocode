/*
 * XREFs of TtStopTimer @ 0x1C008DD1C
 * Callers:
 *     IppTimeout @ 0x1C0030E90 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0031784 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C006D3F0 (IppAddressSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C006EFDC (IppUpdateNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C0083828 (IppRefreshUnicastRoute.c)
 *     IppRestartDad @ 0x1C0083C38 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C00841D0 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C008DA14 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C008DC70 (TtFireTimerEx.c)
 *     IppDeleteUnicastRoute @ 0x1C0157488 (IppDeleteUnicastRoute.c)
 *     IppDadFailed @ 0x1C01649C4 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C017445C (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C0176A20 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0176A94 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0176BF8 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C017900C (IppRemoveReassembly.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
