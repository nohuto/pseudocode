/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00E4870
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00E3E10 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DB440 (ReadIndexBuffer.c)
 *     FindNextIndexEntry @ 0x1C00E1350 (FindNextIndexEntry.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C01061EC (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0127940 (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FC278 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *Src,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned __int8 v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rdi
  __int64 v15; // r8
  int v16; // r9d
  char *v17; // r13
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // rdx
  LARGE_INTEGER v26; // rbx
  unsigned int v27; // ebx
  unsigned __int16 v28; // dx
  PVOID *i; // r8
  unsigned __int64 v30; // rdi
  void *v31; // rcx
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // [rsp+28h] [rbp-250h]
  int v35; // [rsp+38h] [rbp-240h]
  int v36; // [rsp+50h] [rbp-228h]
  char v37; // [rsp+70h] [rbp-208h]
  __int16 Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v41; // [rsp+88h] [rbp-1F0h]
  LARGE_INTEGER v42; // [rsp+90h] [rbp-1E8h] BYREF
  _QWORD *v43; // [rsp+98h] [rbp-1E0h]
  char *v44; // [rsp+A0h] [rbp-1D8h]
  __int64 v45; // [rsp+A8h] [rbp-1D0h]
  __int64 v46; // [rsp+B0h] [rbp-1C8h]
  __int64 v47[12]; // [rsp+C0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+120h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+128h] [rbp-150h] BYREF
  __int16 v50; // [rsp+208h] [rbp-70h]
  __int128 v51; // [rsp+20Ah] [rbp-6Eh]
  __int128 v52; // [rsp+21Ah] [rbp-5Eh]
  int v53; // [rsp+22Ah] [rbp-4Eh]
  __int16 v54; // [rsp+22Eh] [rbp-4Ah]

  v46 = a1;
  v41 = a5;
  v43 = *(_QWORD **)(a2 + 176);
  v11 = 1;
  v37 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0;
  v54 = 0;
  memset(v47, 0, sizeof(v47));
  P = &Bcb[1];
  v50 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 644) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a7 + 16), 2, 0LL, (LARGE_INTEGER)&Bcb[1]);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v42 = (LARGE_INTEGER)Bcb[2];
      v43 = Bcb[2];
      Srcb = (__int16)Bcb[2];
      v14 = (char *)Bcb[2] + *(unsigned int *)(a7 + 4);
      v44 = v14;
      v15 = *(unsigned int *)(a2 + 704);
      FileOffset.QuadPart = *((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 709);
      if ( FileOffset.QuadPart + v15 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, v13, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329301LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v15, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
      NtfsWriteLog(
        a1,
        a2,
        Bcb[1],
        20,
        (__int64)Src,
        56,
        20,
        (__int64)(v14 + 24),
        56,
        *(_QWORD *)(v42.QuadPart + 16) << *(_BYTE *)(a2 + 709),
        0,
        (_WORD)v14 - Srcb,
        *(_DWORD *)(a2 + 704));
      memmove(v14 + 24, Src, 0x38uLL);
      goto LABEL_37;
    }
    NtfsReinitializeIndexContext(a1, v47, v12, v13);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v47);
  if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v47, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[25];
    v17 = (char *)*((_QWORD *)Bcb[25] + 3);
    v44 = v17;
    if ( Bcb[25] == P )
    {
      v45 = 0LL;
      v41 = 0LL;
      v18 = *(_QWORD *)(a2 + 168);
      v19 = *(_QWORD *)(v18 + 96);
      if ( v47[6] )
        v20 = *(unsigned int *)(v47[4] + 16);
      else
        v20 = *(unsigned int *)(v18 + 8);
      v21 = *(unsigned int *)(v19 + 360);
      v42.QuadPart = v20 << *(_BYTE *)(v19 + 492);
      v22 = *(_QWORD *)(v19 + 48);
      if ( v42.QuadPart + v21 > *(_QWORD *)(v22 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, v16, *(_QWORD *)(v22 + 168) + 8LL, *(_QWORD *)(v22 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v22 + 168) + 8, *(_QWORD *)(v22 + 168), 329301LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v22 + 264), &v42, v21, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v47[2]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
      v45 = v47[1];
      v41 = v47[0];
      v23 = *(_QWORD *)(a2 + 168);
      v24 = *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL);
      if ( v47[6] )
        v25 = *(unsigned int *)(v47[4] + 16);
      else
        v25 = *(unsigned int *)(v23 + 8);
      NtfsWriteLog(
        a1,
        v43[6],
        v47[2],
        19,
        (__int64)Src,
        56,
        19,
        (__int64)(v17 + 24),
        56,
        v25 << v24,
        LOWORD(v47[0]) - LOWORD(v47[1]),
        (_WORD)v17 - LOWORD(v47[0]),
        *((_DWORD *)v43 + 90));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v41 = (__int64)Bcb[25];
      v43 = (_QWORD *)*((_QWORD *)Bcb[25] + 1);
      NtfsPinMappedData(a1, a2, v43[2] << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), Bcb[25]);
      v26 = FileOffset;
      NtfsWriteLog(
        a1,
        a2,
        *(_QWORD *)FileOffset.QuadPart,
        20,
        (__int64)Src,
        56,
        20,
        (__int64)(v17 + 24),
        56,
        v43[2] << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(FileOffset.QuadPart + 24) - (_WORD)v43,
        *(_DWORD *)(a2 + 704));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v26.QuadPart + 24) - *(_DWORD *)(v26.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v26.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v26.QuadPart + 8) + 16LL);
      }
    }
    memmove(v17 + 24, Src, 0x38uLL);
  }
  else
  {
    if ( !a6 )
    {
      LOBYTE(v35) = *(_WORD *)(a2 + 248) >> 1;
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 168) + 8,
        1312251,
        v16,
        *(_QWORD *)(a2 + 168) + 8LL,
        v34,
        *(_DWORD *)(a2 + 240),
        v35,
        *(void **)(a2 + 256),
        *(_QWORD *)(a2 + 168) + 8LL,
        v36,
        v41);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F001405FBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312251LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312251LL);
    }
    v11 = 0;
    v37 = 0;
  }
LABEL_37:
  if ( (v51 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v51) = v51 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v52 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v52 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v52 + 6) == 1794 )
      v33 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v52 + 6) + 104LL) + 64LL);
    else
      v33 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v52 + 6) + 8LL);
    ExReleaseResourceLite(v33);
    *(_QWORD *)((char *)&v52 + 6) = 0LL;
    v11 = v37;
  }
  v27 = 0;
  v28 = v50;
  for ( i = (PVOID *)P; v27 < v28; ++v27 )
  {
    v30 = (unsigned __int64)v27 << 6;
    v31 = *(PVOID *)((char *)i + v30);
    if ( v31 )
    {
      CcUnpinData(v31);
      *(_QWORD *)((char *)P + v30) = 0LL;
      v28 = v50;
      i = (PVOID *)P;
    }
  }
  if ( i != &Bcb[1] )
    ExFreePoolWithTag(i, 0);
  if ( v47[2] )
  {
    CcUnpinData((PVOID)v47[2]);
    v47[2] = 0LL;
  }
  if ( v47[5] )
  {
    CcUnpinData((PVOID)v47[5]);
    v47[5] = 0LL;
  }
  if ( v47[9] )
    CcUnpinData((PVOID)v47[9]);
  return v11;
}
