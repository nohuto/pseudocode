/*
 * XREFs of TtFireTimerEx @ 0x1C009939C
 * Callers:
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00989CC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00A9C28 (Ipv6pRouterDnsTimeout.c)
 *     IppReassemblyTimeout @ 0x1C0178D14 (IppReassemblyTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019BA7C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax

  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1);
      v8 = (_QWORD *)NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
        break;
      TtStopTimer(a1, NextExpiredTimerWheelEntry);
      v9 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v9 != a3 )
        __fastfail(3u);
      *v8 = a3;
      ++v6;
      v8[1] = v9;
      *v9 = v8;
      a3[1] = v8;
    }
  }
  return v6;
}
