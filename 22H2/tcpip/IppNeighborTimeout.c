/*
 * XREFs of IppNeighborTimeout @ 0x1C0030324
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C005EF54 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppGetNeighborSolicitationSource @ 0x1C00302C4 (IppGetNeighborSolicitationSource.c)
 *     TtStartTimerEx @ 0x1C003206C (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 *     IppDropWaitQueue @ 0x1C0160488 (IppDropWaitQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C0160D04 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C01614DC (IppTraceNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C016162C (IppUpdateNeighborReachability.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v6; // r8
  char v7; // al
  __int64 v8; // rdx
  char v9; // al
  unsigned int started; // eax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a1 + 72;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
  v7 = *(_BYTE *)(a1 + 71);
  if ( !v7 || !*(_BYTE *)(a1 + 70) )
  {
    v8 = *(_QWORD *)(a1 + 96);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_BYTE *)(a1 + 70) = 0;
      IppDropWaitQueue(v2, v8, a2);
      v7 = *(_BYTE *)(a1 + 71);
    }
  }
  if ( v7 )
  {
    *(_BYTE *)(a1 + 71) = v7 - 1;
    v9 = *(_BYTE *)(a1 + 70);
    if ( v9 )
      *(_BYTE *)(a1 + 70) = v9 - 1;
    started = TtStartTimerEx(*(_QWORD *)(v2 + 336), v3, a2, *(unsigned int *)(v2 + 456));
    if ( started )
      IppTimerUpdateNextExpirationTick(a2, started);
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
    {
      LOBYTE(v6) = (*(_BYTE *)(a1 + 69) & 0x40) != 0;
      *(_DWORD *)(a1 + 32) = a2;
      IppUpdateNeighborReachability(a1, 0LL, v6);
    }
    if ( (byte_1C0206DA7 & 0x40) != 0 )
      IppTraceNeighborState(a1, 0LL, 10LL);
    *(_DWORD *)(a1 + 64) = 0;
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
