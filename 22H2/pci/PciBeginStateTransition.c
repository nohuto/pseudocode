/*
 * XREFs of PciBeginStateTransition @ 0x1C0042CC0
 * Callers:
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017C10 (PciBus_Remove.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0042550 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C004B920 (PciBus_Start.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00548C0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_QueryRemove @ 0x1C005F420 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C005F440 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C005F620 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C00600C0 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C0060130 (PciDevice_QueryStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006D90 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0025BE4 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-38h]

  v3 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 864);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qL(v4, a2, 2, 10, (__int64)&WPP_3b9b4405b6963078153d454dc54e3882_Traceguids, a1, v3);
  }
  v5 = *(int *)(a1 + 4);
  v6 = v5 + 6 * v3;
  v7 = PnpStateTransitionArray[v6];
  if ( (v7 & 0x80000000) == 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v3;
  if ( v7 != -1073741271 )
  {
    if ( v7 != -1073741808 )
      goto LABEL_19;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v7;
    if ( BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      goto LABEL_19;
    v8 = 12;
    goto LABEL_18;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v7;
  if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v8 = 11;
LABEL_18:
    WPP_RECORDER_SF_LL(v4, v6, v5, v8, v10, v3, v5);
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_d(v4, v6, 2, 13, (__int64)&WPP_3b9b4405b6963078153d454dc54e3882_Traceguids, v7);
  }
  return v7;
}
