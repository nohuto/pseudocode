/*
 * XREFs of IPSecLookupSaInbound @ 0x1C0238A88
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C0184974 (IPSecAuditEvent.c)
 *     IPSecRefOffloadParams @ 0x1C023D49C (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0246DC8 (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 *a4)
{
  int v8; // r12d
  int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rdx
  struct _LOCK_STATE_EX v13[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&v13[0].OldIrql = 0;
  v13[0].Flags = 0;
  v8 = 0;
  v9 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v13);
  v10 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v10 )
  {
    v8 = 1;
    goto LABEL_9;
  }
  v11 = *a4;
  if ( (*(_DWORD *)(*a4 + 508) & 0x10) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
LABEL_5:
      v9 = 1;
      v10 = WfpReportSysErrorAsNtStatus(a1 & 1, (int)"IPSecLookupSaInbound", -1070202879);
      goto LABEL_9;
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v11 + 116) == 1 )
    goto LABEL_5;
  IPSecRefOffloadParams(4LL, v11);
LABEL_9:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, v13);
  if ( v10 )
  {
    *a4 = 0LL;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x19u,
          (__int64)&WPP_a4fa6dbbb0ca39e93831b80d8a61897e_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C0202C3C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C0202C50, 1u);
      }
      _InterlockedAdd(&dword_1C0202C60, 1u);
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_a4fa6dbbb0ca39e93831b80d8a61897e_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C0202C4C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C0202C5C, 1u);
      }
      _InterlockedAdd(&dword_1C0202C78, 1u);
    }
    WfpReportErrorIPSec(v10, "IPSecLookupSaInbound");
  }
  return v10;
}
