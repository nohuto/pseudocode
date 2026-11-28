/*
 * XREFs of NtfsCachedRead @ 0x1C0010D18
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000DA7C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DAB8 (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCacheMap @ 0x1C0010FB0 (NtfsInitializeCacheMap.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0011104 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFreeMdl @ 0x1C00297B4 (NtfsFreeMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C011397C (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        PFILE_OBJECT NewFileObject,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v13; // rsi
  __int64 v14; // r8
  _BYTE *v15; // rsi
  PMDL *v16; // r12
  PMDL v17; // rcx
  PVOID MappedSystemVa; // r15
  bool v19; // dl
  __int64 v21; // rax
  __int64 v22; // rax

  v8 = a8;
  v9 = a4;
  if ( !*((_QWORD *)NewFileObject + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 29) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v21 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v21 + 24) & 0x800) != 0) )
  {
    v13 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    if ( v8 )
      v14 = *(_QWORD *)(v8 + 264);
    else
      LODWORD(v14) = v9 + 24;
    NtfsInitializeCacheMap(a1, (_DWORD)NewFileObject, v14, 0, v9);
    NtfsUpdateBackingFileObject(NewFileObject, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(NewFileObject, 0x10000u);
    CcSetParallelFlushFile(NewFileObject, 1u);
    FsRtlReleaseEofLock(v9 + 104, v13);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(v9 + 264) )
  {
    NtfsLockFsRtlHeader(a1, v9);
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
  v15 = a7;
  if ( (*a7 & 4) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL));
    *v15 &= ~4u;
  }
  v16 = (PMDL *)(a3 + 8);
  if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
  {
    CcMdlRead(NewFileObject, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_19;
  }
  v17 = *v16;
  if ( *v16 )
  {
    if ( (v17->MdlFlags & 5) != 0 )
      MappedSystemVa = v17->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(
                         v17,
                         0,
                         MmCached,
                         0LL,
                         0,
                         ((*(_DWORD *)(a3 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787538LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    MappedSystemVa = *(PVOID *)(a3 + 112);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
      return *(unsigned int *)(a3 + 48);
    v22 = *(_QWORD *)(v9 + 512);
    if ( !v22 || (*(_DWORD *)(v22 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
  }
  v19 = 1;
  if ( !(_BYTE)word_1C0095160 )
    v19 = (*(_DWORD *)(a1 + 12) & 1) != 0;
  LOBYTE(a4) = v19;
  if ( (unsigned __int8)CcCopyReadEx(
                          NewFileObject,
                          &FileOffset,
                          Length,
                          a4,
                          MappedSystemVa,
                          a3 + 48,
                          *(_QWORD *)(a3 + 152)) )
  {
LABEL_19:
    if ( v8 )
      *v15 |= 0x40u;
    return *(unsigned int *)(a3 + 48);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) != 0 )
  {
    NtfsFreeMdl(*v16);
    *v16 = 0LL;
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           NewFileObject,
           a3,
           v9,
           (LARGE_INTEGER)FileOffset.QuadPart,
           Length,
           v15,
           MappedSystemVa);
}
