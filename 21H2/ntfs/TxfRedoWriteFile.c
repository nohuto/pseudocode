/*
 * XREFs of TxfRedoWriteFile @ 0x1C0278FB8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002F9E4 (NtfsAcquireScbPagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C005B144 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C005B36C (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C005B4B4 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C005DF38 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0268524 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C0268B54 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02727E8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  NTSTATUS v17; // ebx
  __int64 i; // rcx
  __int64 v19; // rdx
  int v20; // ebx
  __int64 v21; // r12
  unsigned int *v22; // rdi
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  ULONG v25; // edi
  ULONG v26; // r12d
  __int64 v27; // r10
  unsigned __int64 v28; // rax
  unsigned __int64 j; // rdx
  unsigned __int64 k; // rax
  __int64 v31; // rdx
  unsigned __int64 m; // rcx
  ULONG v33; // r9d
  __int64 v34; // r12
  CLFS_LSN *inserted; // rax
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rdx
  __int64 v42; // r12
  LARGE_INTEGER *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  ULONG v46; // ebx
  __int64 v47; // rdi
  ULONG v48; // ebx
  signed __int64 v49; // rcx
  ULONGLONG *v50; // r11
  signed __int64 v51; // rax
  int v52; // edx
  signed __int64 *v53; // r8
  signed __int64 v54; // r10
  bool v55; // zf
  signed __int64 v56; // r9
  __int64 n; // rcx
  __int64 v58; // rax
  char v59; // [rsp+51h] [rbp-157h] BYREF
  BOOLEAN v60; // [rsp+52h] [rbp-156h]
  _BYTE Timeout[13]; // [rsp+53h] [rbp-155h] BYREF
  __int64 v62; // [rsp+60h] [rbp-148h]
  __int64 v63; // [rsp+68h] [rbp-140h]
  int v64; // [rsp+70h] [rbp-138h]
  LARGE_INTEGER v65; // [rsp+78h] [rbp-130h] BYREF
  int v66; // [rsp+80h] [rbp-128h]
  signed __int64 v67; // [rsp+88h] [rbp-120h]
  __int64 v68; // [rsp+90h] [rbp-118h]
  PVOID Src; // [rsp+98h] [rbp-110h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-108h] BYREF
  PVOID v71; // [rsp+A8h] [rbp-100h] BYREF
  NTSTATUS Status; // [rsp+B0h] [rbp-F8h]
  int v73; // [rsp+B4h] [rbp-F4h]
  int v74; // [rsp+B8h] [rbp-F0h]
  __int64 v75; // [rsp+C0h] [rbp-E8h] BYREF
  PVOID v76; // [rsp+C8h] [rbp-E0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-D8h] BYREF
  _FILE_OBJECT *v78; // [rsp+D8h] [rbp-D0h] BYREF
  ULONGLONG *p_ullOffset; // [rsp+E0h] [rbp-C8h]
  ULONG DeleteCount; // [rsp+E8h] [rbp-C0h] BYREF
  PVOID v81[2]; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v82; // [rsp+100h] [rbp-A8h] BYREF
  PVOID RestartKey; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+110h] [rbp-98h]
  int v85; // [rsp+118h] [rbp-90h]
  int v86; // [rsp+11Ch] [rbp-8Ch]
  __int64 v87; // [rsp+120h] [rbp-88h]
  __int64 v88; // [rsp+128h] [rbp-80h]
  __int128 MatchData; // [rsp+130h] [rbp-78h] BYREF
  __int128 v90; // [rsp+140h] [rbp-68h]
  __int128 v91; // [rsp+150h] [rbp-58h]
  int v92; // [rsp+160h] [rbp-48h]

  p_ullOffset = &a4->ullOffset;
  v84 = a2;
  v87 = a1;
  v75 = 0LL;
  v78 = 0LL;
  Src = 0LL;
  v76 = 0LL;
  Bcb = 0LL;
  v71 = 0LL;
  v81[0] = 0LL;
  v66 = 0;
  v60 = 0;
  *(_WORD *)Timeout = 0;
  v7 = 0LL;
  v63 = 0LL;
  v8 = *(_QWORD *)(a2 + 208);
  v62 = v8;
  v88 = v8;
  v9 = v8 + 280;
  v81[1] = (PVOID)(v8 + 280);
  DeleteCount = 0;
  RestartKey = 0LL;
  v65.QuadPart = 0LL;
  *(_QWORD *)&Timeout[5] = 0LL;
  v68 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v64 = *(_DWORD *)(a3 + 112);
  LODWORD(v67) = 0;
  MatchData = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0;
  v59 = 0;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), (unsigned __int16 *)(a3 + 96), 2, 0, &v59, &v75, &v78) < 0 )
    goto LABEL_107;
  v7 = *((_QWORD *)v78 + 3);
  v63 = v7;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v11 = *(const CLFS_LSN **)(v7 + 168);
  if ( v59 )
  {
    if ( !ClfsLsnLess(a4, v11 + 30) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241138LL);
      v7 = v63;
    }
    goto LABEL_107;
  }
  if ( ClfsLsnLess(a4, v11 + 32) )
    goto LABEL_107;
  TxfRebuildTxfStructuresForRecovery(a1, v7, v84, 0LL);
  v12 = *(_QWORD *)(v7 + 512);
  v68 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v7;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    if ( *(_QWORD *)(v7 + 32) < v10 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 168) + 240LL)) )
      {
        v15 = *(_QWORD *)(a3 + 104);
        v16 = *(_QWORD *)(v7 + 32);
        if ( v15 >= v16 )
          goto LABEL_106;
        if ( v15 + v10 > v16 )
        {
          LODWORD(v10) = v16 - v15;
          v64 = v16 - v15;
          v85 = v16 - v15;
        }
      }
      if ( *(_QWORD *)(v7 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
      {
        v82 = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
        Status = TxfIoSetInformation(a1, v78, v13, v14, &v82);
        if ( Status )
        {
          v17 = Status;
          if ( NtfsStatusDebugFlags
            && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3241275LL);
          }
          ExRaiseStatus(v17);
        }
      }
    }
    v8 = v62;
  }
  v66 = NtfsAcquireScbPagingResourceExclusive(a1, v7, 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  Timeout[0] = 1;
  v60 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)v9);
  v73 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v73 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v19 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v19 || v19 == *(_QWORD *)(*(_QWORD *)v9 + 168LL) )
    {
      *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *(_QWORD *)(*(_QWORD *)v9 + 168LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_71:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_106;
    v36 = v62;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v62 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 120LL)) )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 120LL) = *p_ullOffset;
      v37 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 104LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37
        || *v39 != v37
        || (*v39 = v38,
            *(_QWORD *)(v38 + 8) = v39,
            v40 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 104LL),
            v41 = *(_QWORD **)(v36 + 640),
            *v41 != v36 + 632) )
      {
        __fastfail(3u);
      }
      *v40 = v36 + 632;
      v40[1] = v41;
      *v41 = v40;
      *(_QWORD *)(v36 + 640) = v40;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v36 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 328LL) + 136LL));
    v86 = 0;
    v42 = v7 + 512;
    *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL);
    v43 = (LARGE_INTEGER *)(a3 + 104);
    p_ullOffset = (ULONGLONG *)(v7 + 40);
    v44 = *(_QWORD *)(a3 + 104);
    v45 = *(_QWORD *)(v7 + 40);
    if ( v44 > v45 )
    {
      if ( !NtfsZeroData(a1, v7, *(_FILE_OBJECT **)(v7 + 264), v45, v44 - v45, 0LL, 0LL) )
      {
        *(_DWORD *)(*(_QWORD *)v42 + 24LL) = *(_DWORD *)(*(_QWORD *)v42 + 24LL);
        *(_QWORD *)(*(_QWORD *)(v7 + 512) + 96LL) = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(_QWORD *)(v7 + 512) + 104LL) = *(_QWORD *)(v7 + 32);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3241813LL);
      }
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 96LL) = *(_QWORD *)(v7 + 40);
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 104LL) = *(_QWORD *)(v7 + 32);
      v44 = *(_QWORD *)(a3 + 104);
      v43 = (LARGE_INTEGER *)(a3 + 104);
    }
    v75 = (unsigned int)v10;
    if ( ((v44 ^ (v44 + (unsigned int)v10 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v46 = 0x40000 - (v43->LowPart & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 264), v43, v46, 0, 0x43u, v81, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v46);
      v44 = *(_QWORD *)(a3 + 104);
    }
    else
    {
      v46 = v67;
    }
    v47 = v46;
    *(_QWORD *)&Timeout[5] = v46 + v44;
    v48 = v64 - v46;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 264), (PLARGE_INTEGER)&Timeout[5], v48, 0, 0x43u, &v71, &Src);
    memmove(Src, (const void *)(a3 + v47 + *(unsigned int *)(a3 + 116)), v48);
    v49 = *(_QWORD *)(a3 + 104) + v75;
    v67 = v49;
    v50 = p_ullOffset;
    v51 = *p_ullOffset;
    if ( (__int64)*p_ullOffset >= v49 )
      goto LABEL_105;
    v52 = *(_DWORD *)(v7 + 184);
    if ( (v52 & 0x200) != 0 )
    {
      v52 = *(_DWORD *)(v7 + 184);
      v51 = *(_QWORD *)(v7 + 40);
      v7 = v63;
      v49 = v67;
    }
    if ( (v52 & 0x20000) != 0 )
    {
      v53 = (signed __int64 *)(v7 + 448);
      v54 = *(_QWORD *)(v7 + 448);
      if ( v54 < v49 )
      {
        v55 = (v52 & 0x200) == 0;
        goto LABEL_101;
      }
      if ( v51 > v49 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v56 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v56 < v54 )
          {
            if ( (v52 & 0x200) != 0 )
            {
              v7 = v63;
              v49 = v67;
            }
            *v53 = v56;
          }
          goto LABEL_104;
        }
        if ( (v52 & 0x200) == 0 )
          goto LABEL_103;
        v55 = v54 == v49;
LABEL_101:
        if ( !v55 )
        {
          v7 = v63;
          v49 = v67;
        }
LABEL_103:
        *v53 = v49;
      }
    }
LABEL_104:
    *v50 = v49;
    *(_QWORD *)(*(_QWORD *)v42 + 96LL) = v49;
    *(_QWORD *)(*(_QWORD *)v42 + 104LL) = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(*(_QWORD *)v42 + 24LL) = *(_DWORD *)(*(_QWORD *)v42 + 24LL);
LABEL_105:
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_106;
  }
  v75 = *(_QWORD *)(a3 + 136) << 12;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v8, *(_DWORD *)(v9 + 40) + 64);
  v20 = *(_DWORD *)(a3 + 160);
  v74 = v20;
  v65.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)v65.QuadPart >> 12;
    DWORD2(v90) = (unsigned int)(v20 + 4095) >> 12;
    RestartKey = 0LL;
    v21 = v68;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v68 + 256));
    v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v21 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            &RestartKey,
                            &DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v21 + 256));
    if ( !v22 )
      break;
    v23 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 > (unsigned __int64)MatchData )
    {
      v25 = ((_DWORD)v23 << 12) - v65.LowPart;
      goto LABEL_47;
    }
    v24 = v22[6] + v23;
    if ( v24 >= (unsigned __int64)MatchData + DWORD2(v90) )
      goto LABEL_70;
    v65.QuadPart = v24 << 12;
    v20 = *(_DWORD *)(a3 + 160) + (*(_DWORD *)(a3 + 128) << 12) - ((_DWORD)v24 << 12);
LABEL_69:
    v74 = v20;
    if ( !v20 )
    {
LABEL_70:
      LODWORD(v10) = v64;
      goto LABEL_71;
    }
  }
  v25 = v20;
LABEL_47:
  if ( !v25 )
  {
LABEL_68:
    v20 -= v25;
    goto LABEL_69;
  }
  FileOffset.QuadPart = 0LL;
  Timeout[2] = 0;
  v26 = (v25 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v65.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + v75;
  v27 = *(_QWORD *)(v62 + 280);
  if ( FileOffset.QuadPart + v26 <= *(_QWORD *)(v27 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(v27 + 264), &FileOffset, v26, 0x41u, &Bcb, &v76);
    v59 = 1;
    v28 = 0LL;
    *(_QWORD *)&Timeout[5] = 0LL;
    for ( j = 0LL; j < v25; j += 512LL )
    {
      if ( *((unsigned __int8 *)v76 + v28) != *(_WORD *)(a3 + 156) )
      {
        v59 = 0;
        if ( *(_QWORD *)(v7 + 40) < v65.QuadPart + (unsigned __int64)v25 )
          goto LABEL_106;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)(v62 + 280) + 264LL), &FileOffset, v26, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v7 + 264), &v65, v25, 0x41u, &v71, &Src);
        *(_QWORD *)&Timeout[5] = 0LL;
        for ( k = 0LL; k < v25; *(_QWORD *)&Timeout[5] = k )
          k += 512LL;
        memmove(v76, Src, v25);
        CcUnpinData(v71);
        v71 = 0LL;
        v31 = 0LL;
        for ( m = 0LL; ; m = *(_QWORD *)&Timeout[5] + 512LL )
        {
          *(_QWORD *)&Timeout[5] = v31;
          if ( m >= v26 )
            break;
          *(_WORD *)((char *)v76 + v31) = *(_WORD *)(a3 + 156);
          v31 = *(_QWORD *)&Timeout[5] + 512LL;
        }
        break;
      }
      v28 = j + 512;
      *(_QWORD *)&Timeout[5] = j + 512;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)v65.QuadPart >> 12;
    DWORD2(v90) = v26 >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(v91) = v25;
    WORD6(v90) = *(_WORD *)(a3 + 156);
    BYTE14(v90) = 4;
    v33 = v26 >> 12;
    v34 = v68;
    TxfDirectlyAllocateTopsRange(
      *(_QWORD *)(v84 + 208),
      v68,
      (unsigned __int64)FileOffset.QuadPart >> 12,
      v33,
      Timeout[0]);
    Timeout[1] = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v34 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v34 + 152),
                             &MatchData,
                             16 * (DWORD2(v90) - 1) + 52,
                             &Timeout[2]);
    if ( v59 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2].ullOffset = *p_ullOffset;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v34 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite((_DWORD *)a1, (__int64)v78, v65.QuadPart, v25);
    goto LABEL_68;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241496LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30233, "Status", -1073741566);
  v7 = v63;
LABEL_106:
  v8 = v62;
LABEL_107:
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v71 )
    CcUnpinData(v71);
  if ( v81[0] )
    CcUnpinData(v81[0]);
  if ( v66 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v60 )
  {
    for ( n = 0LL; ; n = (unsigned int)(n + 1) )
    {
      v58 = *(_QWORD *)(v8 + 280);
      if ( (unsigned int)n >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8 * n + 40) == *(_QWORD *)(v58 + 168) )
        *(_QWORD *)(a1 + 8 * n + 40) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v58 + 16));
  }
  if ( Timeout[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 368));
  if ( Timeout[1] )
  {
    *(_QWORD *)&Timeout[5] = *((_QWORD *)&MatchData + 1) << 12;
    TxfFreeTopsRange(v8, v68, (unsigned __int64 *)&Timeout[5], DWORD2(v90) << 12, 14);
  }
}
