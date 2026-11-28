/*
 * XREFs of PciCommitStateTransition @ 0x1C0042C24
 * Callers:
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017C10 (PciBus_Remove.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciBus_Start @ 0x1C004B920 (PciBus_Start.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00548C0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_Stop @ 0x1C005F5D0 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C005F620 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00602D0 (PciDevice_Stop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006D90 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  __int64 v4; // rax
  __int64 result; // rax

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 864);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qL(v4, a2, 2, 14, (__int64)&WPP_3b9b4405b6963078153d454dc54e3882_Traceguids, a1, v2);
  }
  result = v2;
  *(_DWORD *)(a1 + 4) = v2;
  return result;
}
