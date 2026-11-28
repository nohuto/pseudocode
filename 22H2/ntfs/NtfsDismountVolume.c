/*
 * XREFs of NtfsDismountVolume @ 0x1C016542C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00298A8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002ADBC (NtfsSetDirectWritesAllowed.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002AEA8 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B554 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsAreClustersDangling @ 0x1C003126C (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0034432 (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C004A07C (WPP_SF_qqZZ.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C0165C50 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0165D78 (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188D6C (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0232F90 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v8; // rdi
  int v9; // r15d
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // r9d
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // r9
  ULONGLONG v27; // rdi
  int v28; // edi
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // dx
  __int64 v32; // [rsp+0h] [rbp-168h] BYREF
  char v33; // [rsp+60h] [rbp-108h]
  char v34; // [rsp+61h] [rbp-107h]
  unsigned int v35; // [rsp+64h] [rbp-104h]
  char v36; // [rsp+68h] [rbp-100h] BYREF
  char v37; // [rsp+69h] [rbp-FFh]
  char v38; // [rsp+6Ah] [rbp-FEh]
  char v39; // [rsp+6Bh] [rbp-FDh]
  __int64 v40; // [rsp+70h] [rbp-F8h]
  __int64 v41; // [rsp+80h] [rbp-E8h] BYREF
  int v42; // [rsp+88h] [rbp-E0h]
  __int16 v43; // [rsp+90h] [rbp-D8h] BYREF
  __int16 v44; // [rsp+92h] [rbp-D6h]
  int v45; // [rsp+94h] [rbp-D4h]
  __int64 v46; // [rsp+98h] [rbp-D0h]
  __int64 v47; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-C0h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+B0h] [rbp-B8h]
  __int64 v50; // [rsp+B8h] [rbp-B0h] BYREF
  PFILE_OBJECT v51; // [rsp+C0h] [rbp-A8h]
  PVOID P[2]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-90h] BYREF
  unsigned __int64 v54; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v55; // [rsp+E8h] [rbp-80h]
  _QWORD v56[2]; // [rsp+F0h] [rbp-78h] BYREF
  const GUID *v57; // [rsp+100h] [rbp-68h] BYREF
  __int128 v58; // [rsp+108h] [rbp-60h] BYREF
  __int128 v59; // [rsp+118h] [rbp-50h] BYREF
  __int128 v60; // [rsp+128h] [rbp-40h] BYREF

  v56[1] = &v32;
  v40 = a1;
  v55 = a2;
  v54 = a2;
  v35 = -1073741823;
  v33 = 0;
  v38 = 0;
  v41 = 0LL;
  v53 = 0LL;
  v47 = 0LL;
  v58 = 0LL;
  v34 = 0;
  v37 = 1;
  UnbiasedInterruptTime = 0LL;
  v39 = 0;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL);
  v51 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v41, v56, (__int64)&v53, (__int64)&v47, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5, v4)) != 0LL )
  {
    v58 = *ActivityIdThread;
    v57 = (const GUID *)&v58;
  }
  else
  {
    v57 = 0LL;
  }
  v8 = v41;
  v60 = *(_OWORD *)(v41 + 8632);
  v50 = *(_QWORD *)(v41 + 8648);
  v9 = *(_DWORD *)(v41 + 8656);
  v42 = v9;
  if ( (*(_DWORD *)(v41 + 24) & 4) != 0 )
    v59 = *(_OWORD *)(v41 + 7864);
  else
    v59 = 0LL;
  v10 = *(_DWORD *)(a1 + 12);
  if ( (v10 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v57,
        (unsigned int)&v59,
        (unsigned int)&v60,
        (unsigned int)&v50,
        v9,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    v39 = 1;
    v10 = *(_DWORD *)(a1 + 12);
  }
  if ( (v10 & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v30 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL);
      if ( v30 > 0x40u || (v30 & 1) != 0 )
      {
        v30 = 0;
        v43 = 0;
      }
      else
      {
        v43 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL);
      }
      v31 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL);
      if ( v31 > 0x40u || (v44 = *(_WORD *)(*(_QWORD *)(v8 + 248) + 6LL), (v31 & 1) != 0) )
        v44 = 0;
      v45 = 0;
      v46 = 0LL;
      if ( v30 )
        v46 = *(_QWORD *)(v8 + 248) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_bf1a8097143337e15755108ba9b6d3da_Traceguids,
          a1,
          v8,
          &v43,
          v8 + 7896);
    }
    if ( (dword_1C0094D50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      *(_OWORD *)P = 0LL;
      v36 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)P, &v36);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(v8 + 248);
        v12 = *(unsigned __int16 *)(v11 + 6);
        if ( (unsigned __int16)v12 > 0x40u || (v12 & 1) != 0 )
          v12 = 0LL;
        LOWORD(v12) = (unsigned __int16)v12 >> 1;
        McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
          v8 + 7832,
          &DISMOUNT_BEGIN,
          v57,
          v12,
          *(_WORD *)(v8 + 7896) >> 1,
          *(_QWORD *)(v8 + 7904),
          v8 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v12,
          v11 + 32);
      }
      if ( v36 )
        ExFreePoolWithTag(P[1], 0);
    }
  }
  if ( !v47 || (*(_WORD *)(v47 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183318LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183319LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 6680), Executive, 0, 0, 0LL);
    if ( (dword_1C0094D50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v13, &DISMOUNT_NOTIFICATION_SENT, v57);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C0094D50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0_EtwWriteTransfer(v14, &DISMOUNT_NOTIFICATION_COMPLETE, v57);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v8, 16);
    v34 = 1;
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v33 = 1;
    *(_BYTE *)(v8 + 5569) = 1;
    if ( *(_DWORD *)(v8 + 276) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v8 + 264) == *(_DWORD *)(v8 + 260) - *(_DWORD *)(v8 + 268) - 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226685LL, 1183396LL);
          v35 = -1073740611;
          goto LABEL_34;
        }
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1183404LL;
          goto LABEL_41;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v16 = 1183387LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v16);
      }
      v35 = -1073741790;
      goto LABEL_34;
    }
    v38 = 1;
    v15 = *(_DWORD *)(v8 + 4);
    if ( (v15 & 1) == 0 )
      break;
    if ( !v37 )
    {
      v19 = *(_DWORD *)(a1 + 12);
      if ( (v19 & 0x40000) == 0 && (v15 & 0x2000000) == 0 )
      {
        *(_DWORD *)(a1 + 384) = 8;
        *(_DWORD *)(a1 + 12) = v19 | 0x40000;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1183483LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183483LL);
      }
      if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v8 + 9712));
        v20 = NtfsFlushVolume((_DWORD *)a1, v8, 0x447u);
        v35 = v20;
        if ( ((*(_DWORD *)(v8 + 24) & 0x40000) == 0
           || (v21 = *(_QWORD *)(v8 + 64)) != 0 && (*(_DWORD *)(v21 + 184) & 0x20000) == 0)
          && (v20 == -1073741797 || NtfsAreClustersDangling(a1, v8, 1)) )
        {
          NtfsFlushVolume((_DWORD *)a1, v8, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1183552LL);
          v35 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume((_DWORD *)a1, v8, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v8 + 9712), 0, 0);
      }
      else
      {
        NtfsFlushVolume((_DWORD *)a1, v8, 0xFu);
      }
      NtfsPerformDismountOnVcb(a1, 0LL);
      if ( (*(_DWORD *)(v8 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v8 + 4), 2u);
      v22 = v41;
      *(_QWORD *)(v41 + 1472) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v22 + 248));
      goto LABEL_33;
    }
    NtfsReleaseVcb(a1, v8);
    v33 = 0;
    NtfsReleaseCheckpointSynchronization(v17, v8, 16);
    v34 = 0;
    TxfShutdownVolume(a1, v8, 0, v18, 0LL);
    v37 = 0;
  }
  if ( (v15 & 0x800000) == 0 )
  {
LABEL_33:
    v35 = 0;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183430LL);
  v35 = -1073741202;
LABEL_34:
  if ( !v35 && v38 && (*(_DWORD *)(v41 + 4) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v41 + 4), 0x800000u);
  v23 = v35;
  v24 = v41;
  FsRtlDismountComplete(*(_QWORD *)(v41 + 224), v35);
  NtfsReleaseCheckpointSynchronization(v25, v24, 16);
  if ( v23 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v40, v24, 0LL);
  NtfsReleaseVcb(v40, v24);
  if ( (int)(v35 + 0x80000000) >= 0 && v35 != -1073741202 )
    FsRtlNotifyVolumeEvent(v51, 2u);
  if ( v39 )
  {
    v27 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v57,
        (unsigned int)&v59,
        (unsigned int)&v60,
        (unsigned int)&v50,
        v42,
        v35,
        v27 - UnbiasedInterruptTime);
  }
  v28 = v35;
  if ( NtfsStatusDebugFlags
    && v35
    && v35 != 294
    && v35 - 298 > 1
    && v35 < 0xFFFFFFED
    && v35 != -1073741608
    && v35 != -1073741802
    && v35 + 2147483643 > 1
    && v35 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v40, v35, 1183695LL);
  }
  LOBYTE(v26) = v54 != 0;
  NtfsExtendedCompleteRequestInternal(v40, v55, v28, v26, v28 >= 0);
  return (unsigned int)v28;
}
