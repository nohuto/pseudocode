/*
 * XREFs of IPSecRekeyOutboundSa @ 0x1C024C3C8
 * Callers:
 *     IPSecRekeySa @ 0x1C024C734 (IPSecRekeySa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C014CF9C (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0182024 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024BE24 (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C024D910 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024DBFC (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  int v5; // eax
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int128 v15; // xmm1
  int v16; // ecx
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // xmm1_8
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  struct _LOCK_STATE_EX v23; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v25[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v25, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction("IPSecRekeyOutboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  v5 = *(_DWORD *)(a1 + 504);
  if ( (v5 & 4) != 0 && (v5 & 0x8000000) != 0 && (v5 & 0x10) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 12;
LABEL_11:
    WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_625ca4f3c0ae3aa9b76d3e85cbff2273_Traceguids);
LABEL_12:
    v8 = WfpReportSysErrorAsNtStatus((__int64)v6, (int)"IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 13;
    goto LABEL_11;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v9 = *(_DWORD *)(a1 + 504);
  if ( (v9 & 4) != 0 && (v9 & 0x8000000) != 0 && (v9 & 0x10) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 14;
    goto LABEL_11;
  }
  v10 = v9 | 4;
  *(_DWORD *)(a1 + 504) = v10;
  if ( (v10 & 0x8000000) != 0 )
    *(_DWORD *)(a1 + 504) = v10 | 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v23);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_625ca4f3c0ae3aa9b76d3e85cbff2273_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_QWORD *)(a1 + 208);
    v25[0] = *(_OWORD *)(v13 + 1016);
    v25[1] = *(_OWORD *)(v13 + 1032);
    v25[2] = *(_OWORD *)(v13 + 1048);
    v15 = *(_OWORD *)(v13 + 1064);
    DWORD2(v25[11]) = 1;
    *(_QWORD *)&v25[4] = v14;
    v25[3] = v15;
    v16 = *(_DWORD *)(v13 + 504) & 0x8000;
    HIDWORD(v25[4]) = v16;
    if ( (*(_DWORD *)(a1 + 504) & 0x8000000) != 0 )
      HIDWORD(v25[4]) = v16 | 0x20000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v25[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v25[5]) = v17 | 0x80;
    }
    *(_OWORD *)((char *)&v25[5] + 8) = *(_OWORD *)(v18 + 224);
    *(_OWORD *)((char *)&v25[6] + 8) = *(_OWORD *)(v18 + 240);
    *(_OWORD *)((char *)&v25[7] + 8) = *(_OWORD *)(v18 + 256);
    v19 = *(_QWORD *)(v18 + 272);
    v20 = *(_OWORD *)(a1 + 336);
    LODWORD(v25[16]) = v4;
    *((_QWORD *)&v25[8] + 1) = v19;
    v21 = *(_OWORD *)(a1 + 352);
    v25[10] = v20;
    v25[15] = v21;
    v12 = IPSecInitiatorNegotiateSa(v25, *(_DWORD *)(v18 + 216), 0LL, a2, 0LL);
  }
  v8 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v23);
LABEL_41:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecRekeyOutboundSa");
  return v8;
}
