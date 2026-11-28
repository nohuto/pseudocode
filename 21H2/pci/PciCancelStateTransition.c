/*
 * XREFs of PciCancelStateTransition @ 0x1C0044D98
 * Callers:
 *     PciDeviceStartWorker @ 0x1C00430B0 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00447E0 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C004DCA0 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C0061670 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C0061690 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C00621B0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C00621D0 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006D90 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2)
{
  char v2; // si
  __int64 v4; // rdi
  int v5; // eax

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 864);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qL(v4, a2, 2, 15, (__int64)&WPP_3b9b4405b6963078153d454dc54e3882_Traceguids, a1, v2);
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(v4, a2, 2, 16, (__int64)&WPP_3b9b4405b6963078153d454dc54e3882_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(v4, a2, 2, 17, (__int64)&WPP_3b9b4405b6963078153d454dc54e3882_Traceguids);
    }
    return 0LL;
  }
}
