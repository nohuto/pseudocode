/*
 * XREFs of BusPowerUnregisterPep @ 0x1C005F6C0
 * Callers:
 *     PciBus_Remove @ 0x1C0017C10 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001A1AC (WPP_RECORDER_SF_D_ea_1C001A1AC.c)
 */

char __fastcall BusPowerUnregisterPep(__int64 a1)
{
  _UNKNOWN **v2; // rax

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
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
