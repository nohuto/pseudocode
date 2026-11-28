/*
 * XREFs of NtfsPrefetchFile @ 0x1C00FCA30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int *v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 *v11; // rdi
  char v12; // si
  __int64 v13; // r14
  PREAD_LIST v14; // rcx
  __int64 v15; // r13
  __int64 v16; // r14
  int v17; // eax
  int v18; // r15d
  PREAD_LIST v19; // r9
  bool v20; // zf
  unsigned __int64 v21; // rsi
  unsigned int NumberOfEntries; // eax
  __int64 v23; // r8
  ULONG v24; // ecx
  __int64 v25; // r12
  __int64 v26; // rdi
  NTSTATUS v27; // eax
  __int64 v28; // rax
  int v29; // ecx
  const __int64 *v30; // rax
  __int64 v31; // r9
  bool v32; // sf
  __int64 v34; // r8
  __int64 v35; // r8
  char v36; // [rsp+50h] [rbp-E8h]
  int v37; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-D8h] BYREF
  int i; // [rsp+68h] [rbp-D0h]
  __int64 v41; // [rsp+70h] [rbp-C8h] BYREF
  int v42; // [rsp+78h] [rbp-C0h]
  __int64 v43; // [rsp+80h] [rbp-B8h]
  __int64 v44; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 *v45; // [rsp+90h] [rbp-A8h]
  __int64 v46; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD v47[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v50; // [rsp+150h] [rbp+18h]
  unsigned int v51; // [rsp+158h] [rbp+20h]

  v37 = 0;
  ReadLists = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v44 = 0LL;
  v43 = 0LL;
  v36 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v41,
                       &v46,
                       (__int64)&v39,
                       (__int64)&v44,
                       1);
  if ( !v44 || (_DWORD)v5 != 3 && (*(_WORD *)(v44 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204574LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1204575LL);
    return 3221225506LL;
  }
  v6 = *(int **)(a2 + 24);
  v7 = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204587LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v34 = 1204588LL;
    goto LABEL_106;
  }
  v8 = *v6;
  if ( (unsigned int)(*v6 - 1) > 3 || (v9 = (unsigned int)v6[1], (unsigned int)v9 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204599LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1204600LL;
    goto LABEL_121;
  }
  if ( (unsigned int)(v8 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204618LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v35 = 1204619LL;
      goto LABEL_121;
    }
    if ( (unsigned int)v7 >= 8 * (int)v9 + 16 )
    {
      v7 = (unsigned int)v6[2];
      v51 = v6[2];
      v10 = 4LL;
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204627LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v34 = 1204628LL;
LABEL_106:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v34);
    return 3221225507LL;
  }
  if ( (unsigned int)v7 < 8 * (int)v9 + 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204647LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v34 = 1204648LL;
    goto LABEL_106;
  }
  v51 = 0;
  v10 = 2LL;
LABEL_10:
  v11 = (unsigned __int64 *)&v6[v10];
  if ( ((v8 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v5 == 3 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204679LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1204680LL;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v35);
    return 3221225485LL;
  }
  if ( (_DWORD)v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204666LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1204667LL;
    goto LABEL_121;
  }
  v12 = 1;
LABEL_13:
  v50 = v12;
  if ( !(_DWORD)v9 )
  {
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v5, 1);
    return 0LL;
  }
  LOBYTE(v7) = 1;
  v13 = v41;
  NtfsAcquireSharedVcb(a1, v41, v7);
  memset(v47, 0, 0x58uLL);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1204708LL);
    v37 = -1073741202;
    goto LABEL_66;
  }
  v15 = v39;
  if ( v12 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v39 + 168), v39, 0);
    v36 = 1;
    v16 = *(_QWORD *)(v41 + 48);
    v43 = v16;
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, v39, 0);
    v36 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v15 + 168),
            (_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL),
            *(_DWORD *)(v15 + 240),
            (PCUNICODE_STRING)(v15 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v47) )
    {
LABEL_67:
      v26 = a1;
      goto LABEL_68;
    }
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v15, v47[0]);
    NtfsCleanupAttributeContext((__int64)v14, v47);
    if ( !*(_DWORD *)(v15 + 704) )
      NtfsUpdateIndexScbFromAttribute(a1);
    if ( !*(_QWORD *)(v15 + 264) )
    {
      v28 = *(_QWORD *)(v15 + 168);
      if ( *(_DWORD *)(v28 + 8) <= 0xBu || (v29 = *(_DWORD *)(v28 + 4), (v29 & 0x100) != 0) || (v29 & 0x20000) != 0 )
        v30 = 0LL;
      else
        v30 = &dword_1C0068090;
      NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)v30, 0LL);
    }
    v16 = v15;
    v43 = v15;
  }
  v17 = *(_DWORD *)(v15 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v18 = -1073741202;
  }
  else if ( (v17 & 0x1000000) != 0 )
  {
    v18 = -1073741816;
  }
  else
  {
    v18 = 0;
  }
  v37 = v18;
  if ( v18 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v18 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, 1204782LL);
LABEL_66:
    v15 = v39;
    goto LABEL_67;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v9 + 16, 0x6646744Eu);
  ReadLists->FileObject = *(PFILE_OBJECT *)(v16 + 264);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v16 + 168), v16, 0);
  v45 = v11;
  v42 = v9;
  v19 = ReadLists;
  while ( (_DWORD)v9 )
  {
    v20 = v12 == 0;
    v21 = *v11;
    if ( !v20 )
      v21 = ((v21 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v41 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    if ( v21 >= *(_QWORD *)(v16 + 40) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1204839LL);
      v18 = -1073741807;
      v37 = -1073741807;
      v11 = v45;
      LODWORD(v9) = v42;
      v15 = v39;
      v16 = v43;
LABEL_35:
      v19 = ReadLists;
      goto LABEL_36;
    }
    i = 0;
    NumberOfEntries = v19->NumberOfEntries;
    for ( i = NumberOfEntries; NumberOfEntries; i = v23 )
    {
      v23 = NumberOfEntries - 1;
      if ( v19->List[v23].Alignment < v21 )
        break;
      if ( v19->List[v23].Alignment == v21 )
      {
        NumberOfEntries = -1;
        i = -1;
        break;
      }
      --NumberOfEntries;
    }
    if ( NumberOfEntries != -1 )
    {
      v24 = v19->NumberOfEntries;
      v25 = NumberOfEntries;
      if ( NumberOfEntries != v24 )
      {
        memmove(&v19[1].FileObject + NumberOfEntries, &v19->List[NumberOfEntries], 8LL * (v24 - NumberOfEntries));
        v19 = ReadLists;
      }
      ++v19->NumberOfEntries;
      ReadLists->List[v25].Alignment = v21;
      goto LABEL_35;
    }
LABEL_36:
    LODWORD(v9) = v9 - 1;
    v42 = v9;
    v45 = ++v11;
    v12 = v50;
  }
  v26 = a1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 168), 0);
  v14 = ReadLists;
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= v51;
    v27 = MmPrefetchPages(1u, &ReadLists);
    if ( !v18 )
      v18 = v27;
    v37 = v18;
  }
LABEL_68:
  NtfsCleanupAttributeContext((__int64)v14, v47);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v36 )
    NtfsReleaseFcbEx(v26, *(_QWORD *)(v15 + 168), 0);
  NtfsReleaseVcb(v26, v41);
  if ( NtfsStatusDebugFlags )
  {
    v32 = v37 < 0;
    if ( v37 )
    {
      if ( v37 != 294
        && (unsigned int)(v37 - 298) > 1
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741608
        && v37 != -1073741802
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(v26, (unsigned int)v37, 1204968LL);
      }
      goto LABEL_82;
    }
  }
  else
  {
LABEL_82:
    v32 = v37 < 0;
  }
  LOBYTE(v31) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v26, a2, v37, v31, !v32);
  return (unsigned int)v37;
}
