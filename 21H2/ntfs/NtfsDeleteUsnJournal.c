/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C01BB3E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000AD4C (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C000ADF0 (NtfsClearCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateK0sjqzr2_EtwWriteTransfer @ 0x1C003381C (McTemplateK0sjqzr2_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtOfsCloseAttributeSafe @ 0x1C016B478 (NtOfsCloseAttributeSafe.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01A1884 (NtfsFillVcbVolumeGuid.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C02596DC (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r13
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rdi
  _DWORD *v9; // r12
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r14
  int v13; // ecx
  __int64 v14; // r8
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  struct _KEVENT *v17; // rax
  struct _KEVENT *v18; // rdi
  __int64 v19; // r9
  _LIST_ENTRY *v20; // rcx
  _LIST_ENTRY *Flink; // rax
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rcx
  PEPROCESS CurrentProcess; // r12
  int ActivityIdIrp; // eax
  _BYTE *v39; // rcx
  USHORT Length; // cx
  const GUID *v41; // rsi
  int v42; // edi
  const char *ProcessImageFileName; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned int v47; // ebx
  int v48; // edx
  unsigned __int64 v49; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  char v53; // [rsp+40h] [rbp-E8h]
  char v54; // [rsp+41h] [rbp-E7h]
  char v55; // [rsp+42h] [rbp-E6h] BYREF
  char v56; // [rsp+43h] [rbp-E5h]
  char v57; // [rsp+44h] [rbp-E4h]
  char v58; // [rsp+45h] [rbp-E3h]
  unsigned int v59; // [rsp+48h] [rbp-E0h]
  __int64 v60; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v61; // [rsp+58h] [rbp-D0h]
  __int64 v62; // [rsp+60h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+80h] [rbp-A8h] BYREF
  struct _KEVENT *v66; // [rsp+88h] [rbp-A0h]
  __int128 v67; // [rsp+90h] [rbp-98h] BYREF
  __int128 v68; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v69; // [rsp+B0h] [rbp-78h]
  __int64 v70; // [rsp+C0h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v72[24]; // [rsp+D8h] [rbp-50h] BYREF

  v4 = (unsigned __int64)a2;
  v62 = a1;
  v6 = 0LL;
  v7 = 0;
  v59 = 0;
  v60 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  v58 = 0;
  v53 = 0;
  v61 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v57 = 0;
  v56 = 0;
  v8 = a2[23];
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = (_DWORD *)a2[3];
  if ( !v9 )
  {
    v51 = a2[1];
    if ( !v51 )
    {
      v47 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823350LL);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v47;
      v52 = 2823351LL;
      goto LABEL_145;
    }
    if ( (*(_BYTE *)(v51 + 10) & 5) != 0 )
      v9 = *(_DWORD **)(v51 + 24);
    else
      v9 = MmMapLockedPagesSpecifyCache((PMDL)v51, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v47 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823344LL);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v47;
      v52 = 2823345LL;
      goto LABEL_145;
    }
  }
  if ( *(_DWORD *)(v8 + 16) < 0x10u )
  {
    v47 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823356LL);
    LOBYTE(a4) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v47;
    v52 = 2823357LL;
    goto LABEL_145;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v60, &v70, (__int64)&v65, (__int64)&v64, 1);
  if ( !v64 || (*(_WORD *)(v64 + 104) & 0x200) == 0 )
  {
    v47 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823375LL);
    LOBYTE(v10) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741790, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v47;
    v52 = 2823376LL;
    goto LABEL_145;
  }
  v11 = v9[2];
  if ( v11 )
  {
    if ( (v11 & 0xFFFFFFFC) != 0 )
    {
      v47 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2823391LL);
      LOBYTE(v10) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v47;
      v52 = 2823392LL;
    }
    else
    {
      v12 = v60;
      if ( (*(_DWORD *)(v60 + 4) & 0x2000000) == 0 )
      {
        v67 = *(_OWORD *)v9;
        NtfsAcquireCheckpointSynchronization(a1, v60, 18);
        v54 = 1;
        NtfsAcquireExclusiveVcb(a1, v12, 1);
        v58 = 1;
        v68 = *(_OWORD *)(v12 + 1896);
        v69 = *(_OWORD *)(v12 + 1912);
        v13 = *(_DWORD *)(v12 + 4);
        if ( (v13 & 1) != 0 )
        {
          if ( (v9[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v13 & 0x100000) != 0 )
          {
            v7 = -1073741129;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_22;
            v14 = 2823475LL;
            goto LABEL_21;
          }
          if ( (v13 & 0x200000) == 0 && !*(_QWORD *)(v12 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v12 + 4) & 0x100000) != 0 && (v9[2] & 2) != 0 )
            {
              if ( v53 == (_BYTE)v6 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v7 = 259;
              v59 = 259;
              if ( NtfsSetCancelRoutine(v4, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v31 = (_QWORD *)(v4 + 168);
                v12 = v60;
                v32 = v60 + 1960;
                v33 = *(_QWORD **)(v60 + 1968);
                if ( *v33 != v60 + 1960 )
LABEL_73:
                  __fastfail(3u);
                *v31 = v32;
                *(_QWORD *)(v4 + 176) = v33;
                *v33 = v31;
                *(_QWORD *)(v32 + 8) = v31;
                v56 = 1;
              }
              else
              {
                v7 = -1073741536;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2823735LL);
                v59 = -1073741536;
                v12 = v60;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v53 = v6;
            }
            goto LABEL_74;
          }
          v15 = (_QWORD *)(v12 + 40);
          v6 = *(_QWORD *)(v12 + 40);
          if ( !v6 || *(_QWORD *)v9 == *(_QWORD *)(v12 + 1912) )
          {
            NtfsSetVolumeInformationFlags(a1, v12, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            if ( (*(_DWORD *)(v12 + 4) & 0x80000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v12 + 4), 0xFFF7FFFF);
            NtfsFlushVolume((_DWORD *)a1, v60, 0x20u);
            v61 = v6;
            if ( v6 )
              NtfsAcquireExclusiveScbEx(a1, v6, 0);
            if ( (*(_DWORD *)(v12 + 4) & 0x100000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v12 + 4), 0x100000u);
            v12 = v60;
            *(_WORD *)(v60 + 2148) = 0;
            *(_DWORD *)(v12 + 2144) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 8072), 1u);
            *(_DWORD *)(v12 + 8048) &= ~1u;
            *(_QWORD *)(v12 + 8056) = 0LL;
            *(_QWORD *)(v12 + 8064) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v12 + 8072));
            *(_WORD *)(v12 + 2150) = 0;
            *(_DWORD *)(v12 + 2160) = 0;
            *(_QWORD *)(v12 + 2152) = *v15;
            *v15 = 0LL;
            if ( v6 )
            {
              IoStatus = 0LL;
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(a1, (_QWORD *)v6, 0LL, 0, 0);
              *(_DWORD *)(v6 + 496) &= ~1u;
              *(_QWORD *)(v6 + 448) = 0LL;
            }
            *(_QWORD *)(v12 + 1952) = 0LL;
            *(_QWORD *)(v12 + 1944) = 0LL;
            NtfsReleaseCheckpointSynchronization(v16, v12, 18);
            v54 = 0;
            if ( v6 )
            {
              FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
              v17 = (struct _KEVENT *)(v6 + 560);
              v18 = *(struct _KEVENT **)(v6 + 560);
              while ( v18 != v17 )
              {
                v66 = *(struct _KEVENT **)&v18->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&v18[2].Header.Lock) )
                {
                  if ( (HIDWORD(v18[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
                    v20 = *(_LIST_ENTRY **)&v18->Header.Lock;
                    Flink = v18->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&v18->Header.Lock + 8LL) != v18
                      || (struct _KEVENT *)Flink->Flink != v18 )
                    {
                      goto LABEL_73;
                    }
                    Flink->Flink = v20;
                    v20->Blink = Flink;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823625LL);
                    v22 = *(_QWORD *)&v18[2].Header.Lock;
                    LOBYTE(v19) = v22 != 0;
                    NtfsExtendedCompleteRequestInternal(0LL, v22, -1073741129, v19, 0);
                    if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v18[2].Header.Lock )
                      *(_QWORD *)(a1 + 104) = 0LL;
                    *(_QWORD *)&v18[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(v18, 0);
                  }
                  else
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823635LL);
                    LODWORD(v18[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(v18 + 1, 0, 0);
                  }
                  v12 = v60;
                }
                v18 = v66;
                v17 = (struct _KEVENT *)(v6 + 560);
              }
              FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v12 + 1992));
              v23 = (_QWORD *)(v12 + 1976);
              v24 = *(_QWORD **)(v12 + 1976);
              v25 = v24;
              while ( v24 != v23 )
              {
                v26 = *v25;
                v27 = (_QWORD *)v25[1];
                if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
                  goto LABEL_73;
                *v27 = v26;
                *(_QWORD *)(v26 + 8) = v27;
                *v25 = 0LL;
                v28 = v25 - 2;
                v29 = *v28;
                if ( *v28 )
                {
                  v30 = (__int64 **)v28[1];
                  if ( *(__int64 **)(v29 + 8) != v28 || *v30 != v28 )
                    goto LABEL_73;
                  *v30 = (__int64 *)v29;
                  *(_QWORD *)(v29 + 8) = v30;
                }
                v24 = (_QWORD *)*v23;
                v25 = (_QWORD *)*v23;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v12 + 1992));
              NtOfsCloseAttributeSafe(a1, v6);
              v6 = 0LL;
              v61 = 0LL;
            }
            v57 = 1;
            if ( (v9[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v53 = 1;
            }
            NtfsPostSpecial(a1, v12, NtfsDeleteUsnSpecial, (_QWORD *)(v12 + 2144), 13);
            v7 = v59;
            goto LABEL_10;
          }
          v6 = 0LL;
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2823495LL;
            goto LABEL_21;
          }
        }
        else
        {
          v7 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2823447LL;
LABEL_21:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, v14);
          }
        }
LABEL_22:
        v59 = v7;
        v12 = v60;
LABEL_74:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v12, (unsigned int)&v67, (unsigned int)&v68, v57, v56, v7);
        if ( v53 != (_BYTE)v6 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
        if ( v61 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v61 + 168), 0);
        NtfsReleaseVcb(a1, v12);
        if ( v54 != (_BYTE)v6 )
          NtfsReleaseCheckpointSynchronization(v34, v12, 18);
        if ( v7 >= 0 )
        {
          memset(v72, 0, sizeof(v72));
          v55 = v6;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v7 == 259 || !v4 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v36);
            if ( ActivityIdThread )
            {
              *(_OWORD *)&v72[8] = *ActivityIdThread;
              *(_QWORD *)v72 = &v72[8];
            }
            else
            {
              *(_QWORD *)v72 = v6;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(v4, &v72[8]);
            v39 = &v72[8];
            if ( ActivityIdIrp < 0 )
              v39 = (_BYTE *)v6;
            *(_QWORD *)v72 = v39;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v12 + 2168))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v12 + 2168)) )
          {
            NtfsFillVcbVolumeGuid(a1);
          }
          NtfsRepairGetVolumeId(a1, v12, 0, (__int64)&DestinationString, &v55);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v41 = *(const GUID **)v72;
            v42 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2_EtwWriteTransfer(
              v45,
              v44,
              v41,
              ProcessImageFileName,
              v12 + 7864,
              v42,
              (__int64)DestinationString.Buffer);
            v6 = 0LL;
          }
          if ( v55 != (_BYTE)v6 )
            ExFreePoolWithTag(DestinationString.Buffer, 0);
        }
        v47 = v59;
        if ( NtfsStatusDebugFlags
          && v59
          && v59 != 294
          && v59 - 298 > 1
          && v59 < 0xFFFFFFED
          && v59 != -1073741608
          && v59 != -1073741802
          && v59 + 2147483643 > 1
          && v59 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v59, 2823865LL);
        }
        v48 = v6;
        v49 = v4;
        if ( v47 == 259 )
        {
          v49 = v6;
          v4 = v6;
        }
        LOBYTE(v35) = v49 != 0;
        LOBYTE(v48) = (v47 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal(a1, v4, v47, v35, v48);
        return v47;
      }
      v47 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2823397LL);
      LOBYTE(v10) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v47;
      v52 = 2823398LL;
    }
LABEL_145:
    NtfsStatusTraceAndDebugInternal(0LL, v47, v52);
    return v47;
  }
  LOBYTE(v10) = v4 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v4, 0, v10, 1);
  return 0LL;
}
