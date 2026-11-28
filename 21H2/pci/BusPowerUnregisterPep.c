/*
 * XREFs of BusPowerUnregisterPep @ 0x1C0061980
 * Callers:
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001B08C (WPP_RECORDER_SF_D_ea_1C001B08C.c)
 */

char __fastcall BusPowerUnregisterPep(__int64 a1)
{
  _UNKNOWN **v2; // rax

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = PciSkipWppTracing;
    if ( !PciSkipWppTracing )
      LOBYTE(v2) = WPP_RECORDER_SF_D(
                     *(_QWORD *)(a1 + 872),
                     4,
                     5,
                     10,
                     (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids,
                     *(_DWORD *)(a1 + 292));
  }
  if ( *(_QWORD *)(a1 + 848) )
  {
    *(_QWORD *)(a1 + 848) = 0LL;
    LOBYTE(v2) = PoFxUnregisterDevice();
  }
  return (char)v2;
}
