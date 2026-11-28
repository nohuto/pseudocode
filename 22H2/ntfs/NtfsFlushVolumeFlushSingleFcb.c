/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00484A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C000677C (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0017278 (NtfsRestoreScbSnapshots.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0019B30 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001AEC4 (NtfsReleaseExclusiveFcbList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_qqqD @ 0x1C0042630 (WPP_SF_qqqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0048138 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005DDCC (NtfsPostVcbIsCorrupt.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C022FEA0 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v8; // r12
  char v10; // r14
  __int64 v11; // r13
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rdx
  char v16; // al
  __int64 v17; // rcx
  unsigned int v18; // ecx
  int v19; // edx
  char v20; // al
  unsigned __int16 *v21; // r14
  __int64 v22; // r14
  __int64 v23; // r14
  __int64 v24; // r10
  _QWORD *NextChildScb; // r11
  _QWORD *v26; // r14
  __int64 v27; // r8
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  unsigned __int8 v30; // cl
  int v31; // edx
  unsigned __int8 v32; // al
  char v33; // al
  int v34; // eax
  volatile signed __int32 *v35; // r12
  char v36; // r13
  __int64 v37; // rax
  int v38; // r9d
  char v39; // al
  char v40; // al
  __int64 v41; // rcx
  __int64 v42; // r13
  int v43; // eax
  __int64 v44; // rax
  SECTION_OBJECT_POINTERS *v45; // rcx
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // rcx
  char v49; // al
  char v50; // al
  __int64 v51; // rax
  int v52; // ecx
  char v53; // al
  __int64 v54; // rcx
  __int64 v55; // rax
  _QWORD *v56; // rcx
  _QWORD *v57; // rax
  char v58; // [rsp+42h] [rbp-F6h]
  char v59; // [rsp+43h] [rbp-F5h] BYREF
  char v60; // [rsp+44h] [rbp-F4h]
  unsigned __int16 *v61; // [rsp+48h] [rbp-F0h]
  NTSTATUS v62[5]; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int v63; // [rsp+64h] [rbp-D4h]
  unsigned int v64; // [rsp+68h] [rbp-D0h]
  __int64 v65; // [rsp+70h] [rbp-C8h]
  _QWORD *v66; // [rsp+78h] [rbp-C0h]
  int v67; // [rsp+80h] [rbp-B8h]
  volatile signed __int32 *v68; // [rsp+88h] [rbp-B0h]
  char *v69; // [rsp+90h] [rbp-A8h]
  __int64 v70; // [rsp+B0h] [rbp-88h]
  _QWORD *v71; // [rsp+B8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-78h]
  struct _KTHREAD *v73; // [rsp+C8h] [rbp-70h]

  v8 = a2;
  v67 = a5;
  v68 = a4;
  v69 = (char *)a4;
  v61 = 0LL;
  v66 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v59 = 0;
  v65 = 0LL;
  v10 = 0;
  v58 = 0;
  if ( *(_QWORD *)(a3 + 112) )
  {
    v11 = 2LL;
    if ( NtfsAcquirePagingResourceExclusive(a1, a3, 1u) )
    {
      v12 = 0;
      v63 = 0;
      while ( v12 < 2 )
      {
        v13 = *(_QWORD *)(a1 + 8LL * v12 + 40);
        if ( !v13 || v13 == a3 )
        {
          *(_QWORD *)(a1 + 8LL * v12 + 40) = a3;
          break;
        }
        v63 = ++v12;
      }
    }
    v10 = 1;
    v58 = 1;
  }
  else
  {
    v11 = 2LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2994984604c93fe587e5da29c76396df_Traceguids);
    v10 = v58;
  }
  NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  if ( !v10 && *(_QWORD *)(a3 + 112) )
  {
    NtfsReleaseFcbEx(a1, a3, 0);
    if ( NtfsAcquirePagingResourceExclusive(a1, a3, 1u) )
    {
      v14 = 0;
      v64 = 0;
      while ( v14 < 2 )
      {
        v15 = *(_QWORD *)(a1 + 8LL * v14 + 40);
        if ( !v15 || v15 == a3 )
        {
          *(_QWORD *)(a1 + 8LL * v14 + 40) = a3;
          break;
        }
        v64 = ++v14;
      }
    }
    v58 = 1;
    NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  }
  v16 = *(_BYTE *)a4;
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    *(_DWORD *)(a3 + 4) |= 0x80u;
    v16 = *v69;
  }
  if ( (v16 & 0x10) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x8000000u;
  v17 = *(_QWORD *)(a1 + 104);
  if ( v17 && (*((_BYTE *)a4 + 2) & 0xC) != 0 )
    v65 = *(_QWORD *)(v17 + 24);
  v18 = *(_DWORD *)(a3 + 8);
  if ( v18 - 4 <= 1 || v18 >= 9 )
  {
    v19 = *(_DWORD *)(a3 + 4);
    if ( (v19 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v19 & 0x100) == 0 )
      {
        v20 = *((_BYTE *)a4 + 2);
        if ( (v20 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 16) & 0x200) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 16), 0x200u);
        }
        else if ( (v20 & 2) != 0 && (*(_DWORD *)(a3 + 16) & 0x200) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a3 + 16), 0xFFFFFDFF);
        }
      }
      v21 = 0LL;
      v61 = 0LL;
      while ( 1 )
      {
        if ( v21 )
          v22 = *((_QWORD *)v21 + 19);
        else
          v22 = *(_QWORD *)(a3 + 64);
        if ( v22 == a3 + 64 )
        {
          v23 = 0LL;
          v61 = 0LL;
        }
        else
        {
          v23 = v22 - 152;
          v61 = (unsigned __int16 *)v23;
        }
        if ( !v23 )
        {
          v8 = a2;
          goto LABEL_155;
        }
        if ( *(_DWORD *)(v23 + 240) == 32 )
        {
          NextChildScb = NtfsGetNextChildScb(a3, v23, 1);
          v66 = NextChildScb;
          if ( NextChildScb )
          {
            v26 = (_QWORD *)(v23 + 152);
            v27 = *v26;
            v28 = (_QWORD *)v26[1];
            if ( *(_QWORD **)(*v26 + 8LL) != v26 || (_QWORD *)*v28 != v26 )
              __fastfail(3u);
            *v28 = v27;
            *(_QWORD *)(v27 + 8) = v28;
            v29 = *(_QWORD **)(v24 + 8);
            if ( *v29 != v24 )
              __fastfail(3u);
            *v26 = v24;
            v26[1] = v29;
            *v29 = v26;
            *(_QWORD *)(v24 + 8) = v26;
            v23 = (__int64)NextChildScb;
            v61 = (unsigned __int16 *)NextChildScb;
            v66 = 0LL;
          }
        }
        v70 = v23;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v73 = KeGetCurrentThread();
          v23 = (__int64)v61;
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_2994984604c93fe587e5da29c76396df_Traceguids,
            v73,
            v61);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 196));
        *(_BYTE *)a4 |= 0x80u;
        v30 = *(_BYTE *)a4 & 0xBF;
        *(_BYTE *)a4 = v30;
        v21 = v61;
        if ( v61 )
          v31 = *v61;
        else
          v31 = 0;
        v32 = v30;
        if ( v31 == 1797 && *((_DWORD *)v61 + 60) == 128 )
        {
          v32 = v30 | 0x40;
          *(_BYTE *)a4 = v30 | 0x40;
        }
        if ( (v67 == 0) == ((v32 >> 6) & 1) )
        {
          v33 = *((_BYTE *)a4 + 2);
          if ( (v33 & 0xC) == 0 || (v33 & 4) != 0 && *((_DWORD *)v21 + 125) == 2 )
            break;
        }
LABEL_147:
        v50 = *((_BYTE *)a4 + 2);
        if ( (v50 & 0xC) != 0 && *((_DWORD *)v21 + 125) == 1 )
        {
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0094E48)(
            v65,
            v21 + 250,
            v21 + 244);
          v50 = *((_BYTE *)v68 + 2);
        }
        if ( (v50 & 8) != 0 && *((_DWORD *)v21 + 125) == 3 )
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0094E48)(
            v65,
            v21 + 250,
            v21 + 244);
        NtfsDecrementScbCloseCount(v21);
        *(_BYTE *)a4 &= ~0x80u;
      }
      v62[0] = 0;
      *(_DWORD *)(a1 + 20) = 0;
      if ( *((_DWORD *)v21 + 60) == 32
        && ((*(_BYTE *)a4 & 1) != 0 || (*((_BYTE *)a4 + 2) & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
      {
        v34 = *(_DWORD *)(a3 + 4);
        if ( (v34 & 0x101) == 0 && ((v34 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(a1, a3, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v35 = (volatile signed __int32 *)(v21 + 92);
      if ( (*((_DWORD *)v21 + 46) & 0x200000) != 0 )
        _InterlockedAnd(v35, 0xFFDFFFFF);
      v36 = 0;
      v60 = 0;
      v21 = v61;
      if ( (*(_BYTE *)a4 & 1) != 0 || (*((_BYTE *)a4 + 2) & 0x10) != 0 && *((_QWORD *)v61 + 61) )
      {
        v37 = *((_QWORD *)v61 + 64);
        if ( (!v37 || (*(_DWORD *)(v37 + 24) & 6) == 0)
          && (*((_DWORD *)v61 + 124) & 0x1000040) == 0
          && ((*v35 & 8) == 0 || *((_DWORD *)v61 + 60) == 128) )
        {
          v36 = 1;
          v60 = 1;
          v62[0] = NtfsFlushUserStream(a1, (_DWORD)v61, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, v62);
          if ( (*v35 & 0x200) != 0 )
          {
            LOBYTE(v38) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)v61, 0, v38, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v39 = v69[2];
      if ( (*(_BYTE *)a4 & 2) != 0 || (v39 & 0x10) != 0 && *((_QWORD *)v61 + 61) )
      {
        if ( (v40 = v39 & 0x10, (*(_BYTE *)a4 & 1) == 0) && !v40 || v36 )
        {
          if ( !v62[0] )
          {
            v71 = v61 + 136;
            v41 = *((_QWORD *)v61 + 34);
            v42 = *(_QWORD *)(v41 + 16);
            if ( *(_QWORD *)(v41 + 32) )
              MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v41 + 16), MmFlushForWrite);
            if ( v42 )
            {
              if ( (*(_BYTE *)a4 & 1) == 0 && ((*((_BYTE *)a4 + 2) & 0x10) == 0 || !*((_QWORD *)v61 + 61))
                || (v43 = 4, (*((_DWORD *)v61 + 124) & 0x40) != 0) )
              {
                v43 = 0;
              }
              if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, v61, 0LL, 0LL, v43) && !*a6 )
              {
                v44 = *((_QWORD *)v61 + 64);
                if ( !v44 || (*(_DWORD *)(v44 + 24) & 6) == 0 )
                {
                  if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116432LL);
                  v21 = v61;
                }
              }
            }
            v45 = (SECTION_OBJECT_POINTERS *)(*v71 + 16LL);
            if ( v45->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*((_DWORD *)v21 + 124) & 0x40) != 0) )
              MmForceSectionClosed(v45, 1u);
          }
        }
      }
      v46 = *(_BYTE *)a4;
      if ( (*(_BYTE *)a4 & 8) != 0 )
      {
        *((_DWORD *)v21 + 124) |= 0x10000u;
        *((_BYTE *)v21 + 5) = 0;
      }
      else
      {
        if ( (v46 & 0x10) != 0 )
        {
          *((_DWORD *)v21 + 124) |= 0x4000000u;
        }
        else if ( (v46 & 0x20) == 0 )
        {
          goto LABEL_144;
        }
        if ( (*(_DWORD *)(*((_QWORD *)v21 + 22) + 4LL) & 0x4000005) == 1
          && *v21 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v21 + 11) )
        {
          if ( *((_DWORD *)v21 + 109)
            || (v47 = *((_QWORD *)v21 + 69)) != 0 && *(_BYTE *)(v47 + 16)
            || (v48 = *((_QWORD *)v21 + 22), (*(_DWORD *)(v48 + 4) & 0x2000000) != 0)
            || (*((_DWORD *)v21 + 124) & 0x4000000) != 0
            || *((_QWORD *)v21 + 64)
            || *(_QWORD *)(v48 + 40) )
          {
            v49 = 2;
          }
          else
          {
            v49 = 1;
          }
        }
        else
        {
          v49 = 0;
        }
        *((_BYTE *)v21 + 5) = v49;
      }
LABEL_144:
      v11 = 2LL;
      if ( (*((_BYTE *)a4 + 2) & 4) != 0 && *((_DWORD *)v21 + 125) == 2 )
        ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0094E48)(
          v65,
          v21 + 250,
          v21 + 244);
      goto LABEL_147;
    }
  }
LABEL_155:
  v62[0] = 0;
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v51 = *(_QWORD *)(a3 + 288);
    if ( v51 )
    {
      if ( *(_DWORD *)(v51 + 248) && (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 && *((char *)a4 + 1) >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v68 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  *((_BYTE *)a4 + 1) &= ~4u;
  if ( a5 == 1 )
  {
    v52 = *(_DWORD *)(a3 + 4);
    if ( (v52 & 0x100) == 0 )
    {
      if ( ((*(_BYTE *)a4 & 1) != 0 || (*((_BYTE *)a4 + 2) & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v52 & 1) == 0
        && ((v52 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsTeardownStructures(a1, a3, (__int64)&v59);
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( *(char *)a4 < 0 )
  {
    NtfsDecrementScbCloseCount(v61);
    *(_BYTE *)a4 &= ~0x80u;
  }
  v53 = *((_BYTE *)a4 + 1);
  if ( (v53 & 4) != 0 )
  {
    _InterlockedDecrement(v68);
    *((_BYTE *)a4 + 1) &= ~4u;
    v53 = *((_BYTE *)a4 + 1);
  }
  if ( (v53 & 8) != 0 )
  {
    NtfsDecrementScbCloseCount(v66);
    *((_BYTE *)a4 + 1) &= ~8u;
  }
  if ( !v59 )
  {
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, a3);
    if ( v58 )
    {
      if ( *(_DWORD *)(a1 + 24) )
      {
        v55 = 0LL;
        v56 = (_QWORD *)(a1 + 40);
        while ( *v56 && *v56 != a3 )
        {
          v55 = (unsigned int)(v55 + 1);
          ++v56;
          if ( (unsigned int)v55 >= 2 )
            goto LABEL_191;
        }
        *(_QWORD *)(a1 + 8 * v55 + 40) = a3;
      }
      else
      {
        NtfsReleasePagingResourcePriv(v54, a3);
        v57 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v57 == a3 )
            *v57 = 0LL;
          ++v57;
          --v11;
        }
        while ( v11 );
      }
    }
LABEL_191:
    NtfsReleaseFcbEx(a1, a3, 0);
  }
  if ( (*(_BYTE *)a4 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(a1);
}
