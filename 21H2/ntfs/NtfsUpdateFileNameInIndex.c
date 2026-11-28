/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00F3C40
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FFD38 (NtfsAttachCorruption_Connect.c)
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
  int v12; // r9d
  char *v13; // rdi
  __int64 v14; // r8
  int v15; // r9d
  char *v16; // r13
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  LARGE_INTEGER v25; // rbx
  unsigned int v26; // ebx
  unsigned __int16 v27; // dx
  PVOID *i; // r8
  unsigned __int64 v29; // rdi
  void *v30; // rcx
  struct _ERESOURCE *v32; // rcx
  PVOID *v33; // [rsp+28h] [rbp-250h]
  int v34; // [rsp+38h] [rbp-240h]
  int v35; // [rsp+50h] [rbp-228h]
  char v36; // [rsp+70h] [rbp-208h]
  __int16 Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v40; // [rsp+88h] [rbp-1F0h]
  LARGE_INTEGER v41; // [rsp+90h] [rbp-1E8h] BYREF
  _QWORD *v42; // [rsp+98h] [rbp-1E0h]
  char *v43; // [rsp+A0h] [rbp-1D8h]
  __int64 v44; // [rsp+A8h] [rbp-1D0h]
  __int64 v45; // [rsp+B0h] [rbp-1C8h]
  __int64 v46[12]; // [rsp+C0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+120h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+128h] [rbp-150h] BYREF
  __int16 v49; // [rsp+208h] [rbp-70h]
  __int128 v50; // [rsp+20Ah] [rbp-6Eh]
  __int128 v51; // [rsp+21Ah] [rbp-5Eh]
  int v52; // [rsp+22Ah] [rbp-4Eh]
  __int16 v53; // [rsp+22Eh] [rbp-4Ah]

  v45 = a1;
  v40 = a5;
  v42 = *(_QWORD **)(a2 + 176);
  v11 = 1;
  v36 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0;
  v53 = 0;
  memset(v46, 0, sizeof(v46));
  P = &Bcb[1];
  v49 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 644) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer(a1, (LARGE_INTEGER)a2, *(PVOID *)(a7 + 16), 2, 0LL, &Bcb[1]);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v41 = (LARGE_INTEGER)Bcb[2];
      v42 = Bcb[2];
      Srcb = (__int16)Bcb[2];
      v13 = (char *)Bcb[2] + *(unsigned int *)(a7 + 4);
      v43 = v13;
      v14 = *(unsigned int *)(a2 + 704);
      FileOffset.QuadPart = *((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 709);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329301LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
      NtfsWriteLog(
        a1,
        a2,
        Bcb[1],
        20,
        (__int64)Src,
        56,
        20,
        (__int64)(v13 + 24),
        56,
        *(_QWORD *)(v41.QuadPart + 16) << *(_BYTE *)(a2 + 709),
        0,
        (_WORD)v13 - Srcb,
        *(_DWORD *)(a2 + 704));
      memmove(v13 + 24, Src, 0x38uLL);
      goto LABEL_37;
    }
    NtfsReinitializeIndexContext(a1);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v46);
  if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v46, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[25];
    v16 = (char *)*((_QWORD *)Bcb[25] + 3);
    v43 = v16;
    if ( Bcb[25] == P )
    {
      v44 = 0LL;
      v40 = 0LL;
      v17 = *(_QWORD *)(a2 + 168);
      v18 = *(_QWORD *)(v17 + 96);
      if ( v46[6] )
        v19 = *(unsigned int *)(v46[4] + 16);
      else
        v19 = *(unsigned int *)(v17 + 8);
      v20 = *(unsigned int *)(v18 + 360);
      v41.QuadPart = v19 << *(_BYTE *)(v18 + 492);
      v21 = *(_QWORD *)(v18 + 48);
      if ( v41.QuadPart + v20 > *(_QWORD *)(v21 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, v15, *(_QWORD *)(v21 + 168) + 8LL, *(_QWORD *)(v21 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v21 + 168) + 8, *(_QWORD *)(v21 + 168), 329301LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v21 + 264), &v41, v20, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v46[2]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
      v44 = v46[1];
      v40 = v46[0];
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
      if ( v46[6] )
        v24 = *(unsigned int *)(v46[4] + 16);
      else
        v24 = *(unsigned int *)(v22 + 8);
      NtfsWriteLog(
        a1,
        v42[6],
        v46[2],
        19,
        (__int64)Src,
        56,
        19,
        (__int64)(v16 + 24),
        56,
        v24 << v23,
        LOWORD(v46[0]) - LOWORD(v46[1]),
        (_WORD)v16 - LOWORD(v46[0]),
        *((_DWORD *)v42 + 90));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v40 = (__int64)Bcb[25];
      v42 = (_QWORD *)*((_QWORD *)Bcb[25] + 1);
      NtfsPinMappedData(
        a1,
        a2,
        (LARGE_INTEGER)(v42[2] << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)Bcb[25]);
      v25 = FileOffset;
      NtfsWriteLog(
        a1,
        a2,
        *(_QWORD *)FileOffset.QuadPart,
        20,
        (__int64)Src,
        56,
        20,
        (__int64)(v16 + 24),
        56,
        v42[2] << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(FileOffset.QuadPart + 24) - (_WORD)v42,
        *(_DWORD *)(a2 + 704));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v25.QuadPart + 24) - *(_DWORD *)(v25.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v25.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v25.QuadPart + 8) + 16LL);
      }
    }
    memmove(v16 + 24, Src, 0x38uLL);
  }
  else
  {
    if ( !a6 )
    {
      LOBYTE(v34) = *(_WORD *)(a2 + 248) >> 1;
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 168) + 8,
        1312271,
        v15,
        *(_QWORD *)(a2 + 168) + 8LL,
        (__int64)v33,
        *(_DWORD *)(a2 + 240),
        v34,
        *(void **)(a2 + 256),
        *(_QWORD *)(a2 + 168) + 8LL,
        v35,
        v40);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F0014060FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312271LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312271LL);
    }
    v11 = 0;
    v36 = 0;
  }
LABEL_37:
  if ( (v50 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v50) = v50 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v51 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v51 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v51 + 6) == 1794 )
      v32 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v51 + 6) + 104LL) + 64LL);
    else
      v32 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v51 + 6) + 8LL);
    ExReleaseResourceLite(v32);
    *(_QWORD *)((char *)&v51 + 6) = 0LL;
    v11 = v36;
  }
  v26 = 0;
  v27 = v49;
  for ( i = (PVOID *)P; v26 < v27; ++v26 )
  {
    v29 = (unsigned __int64)v26 << 6;
    v30 = *(PVOID *)((char *)i + v29);
    if ( v30 )
    {
      CcUnpinData(v30);
      *(_QWORD *)((char *)P + v29) = 0LL;
      v27 = v49;
      i = (PVOID *)P;
    }
  }
  if ( i != &Bcb[1] )
    ExFreePoolWithTag(i, 0);
  if ( v46[2] )
  {
    CcUnpinData((PVOID)v46[2]);
    v46[2] = 0LL;
  }
  if ( v46[5] )
  {
    CcUnpinData((PVOID)v46[5]);
    v46[5] = 0LL;
  }
  if ( v46[9] )
    CcUnpinData((PVOID)v46[9]);
  return v11;
}
