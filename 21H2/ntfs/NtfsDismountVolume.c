/*
 * XREFs of NtfsDismountVolume @ 0x1C0168F34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002B95C (NtfsSetDirectWritesAllowed.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002BA48 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002C0F4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsAreClustersDangling @ 0x1C00320E4 (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C004B72C (WPP_SF_qqZZ.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C0169758 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0169880 (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     TxfShutdownVolume @ 0x1C016BAB8 (TxfShutdownVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01A1884 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0236DE0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v7; // rdi
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // r9d
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // r9
  ULONGLONG v26; // rdi
  int v27; // edi
  unsigned __int16 v29; // cx
  unsigned __int16 v30; // dx
  __int64 v31; // [rsp+0h] [rbp-168h] BYREF
  char v32; // [rsp+60h] [rbp-108h]
  char v33; // [rsp+61h] [rbp-107h]
  unsigned int v34; // [rsp+64h] [rbp-104h]
  char v35; // [rsp+68h] [rbp-100h] BYREF
  char v36; // [rsp+69h] [rbp-FFh]
  char v37; // [rsp+6Ah] [rbp-FEh]
  char v38; // [rsp+6Bh] [rbp-FDh]
  __int64 v39; // [rsp+70h] [rbp-F8h]
  __int64 v40; // [rsp+80h] [rbp-E8h] BYREF
  int v41; // [rsp+88h] [rbp-E0h]
  __int16 v42; // [rsp+90h] [rbp-D8h] BYREF
  __int16 v43; // [rsp+92h] [rbp-D6h]
  int v44; // [rsp+94h] [rbp-D4h]
  __int64 v45; // [rsp+98h] [rbp-D0h]
  __int64 v46; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-C0h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+B0h] [rbp-B8h]
  __int64 v49; // [rsp+B8h] [rbp-B0h] BYREF
  PFILE_OBJECT v50; // [rsp+C0h] [rbp-A8h]
  PVOID P[2]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-90h] BYREF
  unsigned __int64 v53; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v54; // [rsp+E8h] [rbp-80h]
  _QWORD v55[2]; // [rsp+F0h] [rbp-78h] BYREF
  const GUID *v56; // [rsp+100h] [rbp-68h] BYREF
  __int128 v57; // [rsp+108h] [rbp-60h] BYREF
  __int128 v58; // [rsp+118h] [rbp-50h] BYREF
  __int128 v59; // [rsp+128h] [rbp-40h] BYREF

  v55[1] = &v31;
  v39 = a1;
  v54 = a2;
  v53 = a2;
  v34 = -1073741823;
  v32 = 0;
  v37 = 0;
  v40 = 0LL;
  v52 = 0LL;
  v46 = 0LL;
  v57 = 0LL;
  v33 = 0;
  v36 = 1;
  UnbiasedInterruptTime = 0LL;
  v38 = 0;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL);
  v50 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v40, v55, (__int64)&v52, (__int64)&v46, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4)) != 0LL )
  {
    v57 = *ActivityIdThread;
    v56 = (const GUID *)&v57;
  }
  else
  {
    v56 = 0LL;
  }
  v7 = v40;
  v59 = *(_OWORD *)(v40 + 8632);
  v49 = *(_QWORD *)(v40 + 8648);
  v8 = *(_DWORD *)(v40 + 8656);
  v41 = v8;
  if ( (*(_DWORD *)(v40 + 24) & 4) != 0 )
    v58 = *(_OWORD *)(v40 + 7864);
  else
    v58 = 0LL;
  v9 = *(_DWORD *)(a1 + 12);
  if ( (v9 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v56,
        (unsigned int)&v58,
        (unsigned int)&v59,
        (unsigned int)&v49,
        v8,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    v38 = 1;
    v9 = *(_DWORD *)(a1 + 12);
  }
  if ( (v9 & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v29 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      if ( v29 > 0x40u || (v29 & 1) != 0 )
      {
        v29 = 0;
        v42 = 0;
      }
      else
      {
        v42 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      }
      v30 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL);
      if ( v30 > 0x40u || (v43 = *(_WORD *)(*(_QWORD *)(v7 + 248) + 6LL), (v30 & 1) != 0) )
        v43 = 0;
      v44 = 0;
      v45 = 0LL;
      if ( v29 )
        v45 = *(_QWORD *)(v7 + 248) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a1,
          v7,
          &v42,
          v7 + 7896);
    }
    if ( (dword_1C0097350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      *(_OWORD *)P = 0LL;
      v35 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)P, &v35);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v10 = *(_QWORD *)(v7 + 248);
        v11 = *(unsigned __int16 *)(v10 + 6);
        if ( (unsigned __int16)v11 > 0x40u || (v11 & 1) != 0 )
          v11 = 0LL;
        LOWORD(v11) = (unsigned __int16)v11 >> 1;
        McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
          v7 + 7832,
          &DISMOUNT_BEGIN,
          v56,
          v11,
          *(_WORD *)(v7 + 7896) >> 1,
          *(_QWORD *)(v7 + 7904),
          v7 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v11,
          v10 + 32);
      }
      if ( v35 )
        ExFreePoolWithTag(P[1], 0);
    }
  }
  if ( !v46 || (*(_WORD *)(v46 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183319LL);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183320LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 6680), Executive, 0, 0, 0LL);
    if ( (dword_1C0097350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v12, &DISMOUNT_NOTIFICATION_SENT, v56);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C0097350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v13, &DISMOUNT_NOTIFICATION_COMPLETE, v56);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v7, 16);
    v33 = 1;
    NtfsAcquireExclusiveVcb(a1, v7, 1);
    v32 = 1;
    *(_BYTE *)(v7 + 5569) = 1;
    if ( *(_DWORD *)(v7 + 276) )
    {
      if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v7 + 264) == *(_DWORD *)(v7 + 260) - *(_DWORD *)(v7 + 268) - 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226685LL, 1183397LL);
          v34 = -1073740611;
          goto LABEL_34;
        }
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1183405LL;
          goto LABEL_41;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v15 = 1183388LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v15);
      }
      v34 = -1073741790;
      goto LABEL_34;
    }
    v37 = 1;
    v14 = *(_DWORD *)(v7 + 4);
    if ( (v14 & 1) == 0 )
      break;
    if ( !v36 )
    {
      v18 = *(_DWORD *)(a1 + 12);
      if ( (v18 & 0x40000) == 0 && (v14 & 0x2000000) == 0 )
      {
        *(_DWORD *)(a1 + 384) = 8;
        *(_DWORD *)(a1 + 12) = v18 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1183484LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183484LL);
      }
      if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v7 + 9712));
        v19 = NtfsFlushVolume((_DWORD *)a1, v7, 0x447u);
        v34 = v19;
        if ( ((*(_DWORD *)(v7 + 24) & 0x40000) == 0
           || (v20 = *(_QWORD *)(v7 + 64)) != 0 && (*(_DWORD *)(v20 + 184) & 0x20000) == 0)
          && (v19 == -1073741797 || NtfsAreClustersDangling(a1, v7, 1)) )
        {
          NtfsFlushVolume((_DWORD *)a1, v7, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1183553LL);
          v34 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume((_DWORD *)a1, v7, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v7 + 9712), 0, 0);
      }
      else
      {
        NtfsFlushVolume((_DWORD *)a1, v7, 0xFu);
      }
      NtfsPerformDismountOnVcb(a1, 0LL);
      if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
      v21 = v40;
      *(_QWORD *)(v40 + 1472) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v21 + 248));
      goto LABEL_33;
    }
    NtfsReleaseVcb(a1, v7);
    v32 = 0;
    NtfsReleaseCheckpointSynchronization(v16, v7, 16);
    v33 = 0;
    TxfShutdownVolume(a1, v7, 0, v17, 0LL);
    v36 = 0;
  }
  if ( (v14 & 0x800000) == 0 )
  {
LABEL_33:
    v34 = 0;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183431LL);
  v34 = -1073741202;
LABEL_34:
  if ( !v34 && v37 && (*(_DWORD *)(v40 + 4) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v40 + 4), 0x800000u);
  v22 = v34;
  v23 = v40;
  FsRtlDismountComplete(*(_QWORD *)(v40 + 224), v34);
  NtfsReleaseCheckpointSynchronization(v24, v23, 16);
  if ( v22 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v39, v23, 0LL);
  NtfsReleaseVcb(v39, v23);
  if ( (int)(v34 + 0x80000000) >= 0 && v34 != -1073741202 )
    FsRtlNotifyVolumeEvent(v50, 2u);
  if ( v38 )
  {
    v26 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v56,
        (unsigned int)&v58,
        (unsigned int)&v59,
        (unsigned int)&v49,
        v41,
        v34,
        v26 - UnbiasedInterruptTime);
  }
  v27 = v34;
  if ( NtfsStatusDebugFlags
    && v34
    && v34 != 294
    && v34 - 298 > 1
    && v34 < 0xFFFFFFED
    && v34 != -1073741608
    && v34 != -1073741802
    && v34 + 2147483643 > 1
    && v34 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v39, v34, 1183696LL);
  }
  LOBYTE(v25) = v53 != 0;
  NtfsExtendedCompleteRequestInternal(v39, v54, v27, v25, v27 >= 0);
  return (unsigned int)v27;
}
