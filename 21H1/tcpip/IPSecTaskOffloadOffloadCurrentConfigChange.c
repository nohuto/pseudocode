/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01876EC
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0187280 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C000678C (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     IPSecDeRefItomIf @ 0x1C0183CA4 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0183F14 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C0183F44 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C0187990 (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C0187D74 (IPSecTraceCapabilitiesV2.c)
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 *v6; // rax
  PDEVICE_OBJECT v7; // rcx
  __int64 *v8; // rbx
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // r14d
  char v13; // al
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-48h]
  struct _LOCK_STATE_EX v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)&v17.OldIrql = 0;
  v17.Flags = 0;
  v5 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
  v6 = IPSecSearchItomInterfaceOnLuid((__int64 *)(v2 + 16));
  v18 = v6;
  v8 = v6;
  if ( !v6 )
  {
    v9 = -1073741275;
LABEL_10:
    WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v5 = (__int64)(a2 + 112);
    if ( RtlCompareMemory(a2 + 112, v6 + 9, 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_ed68a734d0c4353760fcdd99bb314cae_Traceguids);
      }
      v9 = -1073741823;
      goto LABEL_10;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 6);
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_DWORD *)(v11 + 8);
  if ( byte_1C0202E13 )
  {
    LOBYTE(v10) = 1;
    v13 = 1;
  }
  else
  {
    LOBYTE(v10) = a2[108] & 4;
    v13 = a2[108] & 2;
  }
  v14 = v18;
  IPSecSetOffloadInterfaceParams(v10, *((_DWORD *)v18 + 28), (__int64)(a2 + 52), v5, v10, v13, 1, v11, (__int64)v18);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v16) = dword_1C0202BC4;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_ed68a734d0c4353760fcdd99bb314cae_Traceguids,
      v12,
      v16);
  }
  IPSecTraceCapabilitiesV1(v14);
  IPSecTraceCapabilitiesV2(v14);
  IPSecDeRefItomIf(v15, (PVOID *)&v18);
}
