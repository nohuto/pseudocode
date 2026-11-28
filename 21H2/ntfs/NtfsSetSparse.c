/*
 * XREFs of NtfsSetSparse @ 0x1C014A25C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsWriteBytes @ 0x1C001E5CC (NtfsWriteBytes.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00229EC (TxfIsCurrentHandleInTransaction.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0162790 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, unsigned __int64 a2)
{
  BOOLEAN v4; // r12
  char v5; // di
  __int64 v6; // r9
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // r13
  __int64 v17; // rcx
  int v18; // r8d
  char v19; // r14
  __int16 v20; // cx
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v26; // r8
  int v27; // eax
  PVOID v28; // r9
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  __int64 v31; // r14
  __int64 v32; // rdx
  unsigned int v33; // r15d
  __int64 v34; // r12
  __int64 v35; // r9
  __int64 v36; // r13
  char *v37; // rax
  __int64 v38; // r12
  __int64 v39; // r14
  BOOLEAN v40; // r15
  unsigned int i; // eax
  __int64 v42; // rcx
  __int64 v43; // r9
  int v44; // r8d
  signed int v45; // eax
  __int64 v46; // rcx
  int v47; // r8d
  int v48; // eax
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // [rsp+0h] [rbp-108h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-B8h]
  BOOLEAN v55; // [rsp+54h] [rbp-B4h]
  PVOID Buffer; // [rsp+58h] [rbp-B0h]
  __int64 v57; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v60; // [rsp+78h] [rbp-90h]
  __int64 *v61; // [rsp+80h] [rbp-88h]
  int v62[2]; // [rsp+88h] [rbp-80h]
  __int64 v63; // [rsp+90h] [rbp-78h]
  unsigned int v64; // [rsp+98h] [rbp-70h]
  int v65[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-60h]
  _DWORD *v67; // [rsp+B0h] [rbp-58h]
  __int64 v68; // [rsp+B8h] [rbp-50h]
  __int64 v69; // [rsp+C0h] [rbp-48h] BYREF
  PETHREAD CurrentThread; // [rsp+C8h] [rbp-40h]
  char v71; // [rsp+118h] [rbp+10h]
  unsigned int v72; // [rsp+120h] [rbp+18h]
  unsigned int v73; // [rsp+128h] [rbp+20h]

  v61 = &v53;
  v4 = 0;
  v57 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  v5 = 1;
  v71 = 1;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v57,
                       &v69,
                       (__int64)&v59,
                       (__int64)&v58,
                       0) != 2 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192599LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192600LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
    return v24;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) )
  {
    v5 = **(_BYTE **)(a2 + 24);
    v71 = v5;
  }
  if ( *(_BYTE *)(v57 + 778) < 2u )
  {
    v24 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1192632LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192633LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v57 + 24) & 0x40000) != 0 )
  {
    v24 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1192642LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192643LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v57 + 4) & 0x2000000) != 0 )
  {
    v24 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1192652LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192653LL;
    goto LABEL_39;
  }
  if ( (*(_WORD *)(v58 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
  {
    v24 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1192663LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192664LL;
    goto LABEL_39;
  }
  v8 = v5 == 0;
  v9 = v59;
  if ( v8 && (*(_WORD *)(v59 + 444) & 0x4000) != 0 && !*(_QWORD *)(v59 + 488) )
  {
    v24 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1192690LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192691LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v58 + 4) & 0x2000) != 0 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192702LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192703LL;
    goto LABEL_39;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v58 + 100);
  v10 = *(_QWORD *)(v9 + 168);
  v11 = 0LL;
  if ( *(_WORD *)v10 == 1794 )
  {
    v11 = *(_QWORD *)(v9 + 168);
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v11 = *(_QWORD *)(v10 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v11 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2168LL)) )
    {
      if ( v4 )
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_14;
    }
    if ( v4 )
      break;
LABEL_14:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 112), 1u);
    if ( !v4 )
      goto LABEL_19;
  }
  v12 = 0LL;
  v13 = (_QWORD *)(a1 + 40);
  while ( *v13 && *v13 != v10 )
  {
    v12 = (unsigned int)(v12 + 1);
    ++v13;
    if ( (unsigned int)v12 >= 2 )
      goto LABEL_19;
  }
  *(_QWORD *)(a1 + 8 * v12 + 40) = v10;
LABEL_19:
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v15 = *(_DWORD *)(v9 + 496);
  v16 = v57;
  if ( (v15 & 0x10000) != 0 )
  {
    v54 = -1073741202;
LABEL_76:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v54, 1192725LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v54, v14, (v54 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v54, 1192726LL);
    return v54;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    v54 = -1073741816;
    goto LABEL_76;
  }
  v54 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 328LL);
  if ( v17 && (*(_DWORD *)(v17 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v58) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1192737LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v14, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1192738LL);
    return 3222863945LL;
  }
  v19 = v71;
  if ( v71 )
    goto LABEL_24;
  if ( *(__int16 *)(v9 + 444) >= 0 )
    goto LABEL_24;
  v27 = *(_DWORD *)(v9 + 184);
  if ( (v27 & 0x80000) != 0 || (v27 & 8) != 0 )
    goto LABEL_24;
  v28 = 0LL;
  Buffer = 0LL;
  v29 = 0x100000;
  if ( (v18 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1192767LL);
    LOBYTE(v28) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, (__int64)v28, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1192768LL);
    return 3221225473LL;
  }
  v30 = *(_DWORD *)(v9 + 436);
  if ( v30 > 0x100000 )
    v29 = *(_DWORD *)(v9 + 436);
  v72 = v29;
  v31 = (__int64)(-v30 & (*(_QWORD *)(v9 + 32) + (int)(v30 - 1))) >> *(_BYTE *)(v16 + 488);
  v68 = v31;
  v63 = 0LL;
LABEL_99:
  v32 = 0LL;
  *(_QWORD *)v62 = 0LL;
  v63 = 0LL;
  while ( 1 )
  {
    if ( v32 >= v31 )
    {
      if ( !v63 )
        goto LABEL_189;
      goto LABEL_99;
    }
    v73 = 1 << *(_BYTE *)(v9 + 446);
    v33 = 0;
    v64 = 0;
    v34 = v32;
    v66 = v32;
    if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !v28 )
      Buffer = ExAllocatePoolWithTag((POOL_TYPE)528, v29, 0x6646744Eu);
    NtfsPreloadAllocationInternal(a1, v9, 0, 0LL, (*(__int64 *)(v9 + 24) >> *(_BYTE *)(v16 + 488)) - 1, 0LL);
    while ( *(__int64 *)v62 < v31 )
    {
      v67 = (_DWORD *)(v9 + 436);
      if ( v33 + *(_DWORD *)(v9 + 436) > v72 )
        break;
      *(_QWORD *)v65 = 0LL;
      CurrentThread = KeGetCurrentThread();
      if ( PsIsThreadTerminating(CurrentThread) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225547LL, 1192850LL);
        LOBYTE(v35) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, v35, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1192851LL);
        local_unwind_0();
      }
      if ( *(_BYTE *)(a2 + 68) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 1192860LL);
        LOBYTE(v35) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v35, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1192861LL);
        local_unwind_0();
      }
      v9 = v59;
      v36 = *(_QWORD *)v62;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v59 + 384, *(__int64 *)v62, (LONGLONG *)v65, 0LL, 0LL, 0LL, 0LL, 0LL)
        || *(_QWORD *)v65 == -1LL )
      {
        if ( !v33 )
          v34 = v36;
        v66 = v34;
        v33 += *v67;
        v64 = v33;
      }
      else if ( v33 )
      {
        v16 = v57;
        break;
      }
      *(_QWORD *)v62 = v73 + v36;
      v16 = v57;
    }
    if ( v33 )
      break;
LABEL_183:
    v28 = Buffer;
    v32 = *(_QWORD *)v62;
    v29 = v72;
  }
  v37 = (char *)Buffer;
  if ( Buffer )
  {
    memset(Buffer, 0, v33);
    v37 = (char *)Buffer;
  }
  NtfsWriteBytes(a1, v16, v9, (LARGE_INTEGER)(v34 << *(_BYTE *)(v16 + 488)), v37, v33, 0);
  v63 += v33;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  v38 = *(_QWORD *)(v9 + 168);
  v39 = 0LL;
  v40 = 0;
  v55 = 0;
  if ( *(_WORD *)v38 == 1794 )
  {
    v39 = v38;
  }
  else if ( *(_QWORD *)(v38 + 16) )
  {
    v39 = *(_QWORD *)(v38 + 168);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v39 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 96) + 2168LL)) )
    {
      if ( v40 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
        v55 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v39 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_143:
      v40 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v39 + 112), 1u);
      v55 = v40;
      if ( !v40 )
        goto LABEL_151;
      continue;
    }
    break;
  }
  if ( !v40 )
    goto LABEL_143;
  v60 = 0;
  for ( i = 0; ; ++i )
  {
    v60 = i;
    if ( i >= 2 )
      break;
    v42 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v42 || v42 == v38 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v38;
      break;
    }
  }
LABEL_151:
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v44 = *(_DWORD *)(v9 + 496);
  if ( (v44 & 0x10000) != 0 )
    v45 = -1073741202;
  else
    v45 = (v44 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v54 = v45;
  if ( v45 < 0 )
  {
    v9 = v54;
    if ( NtfsStatusDebugFlags && v54 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v54, 1192915LL);
    LOBYTE(v43) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, v43, 0);
    if ( NtfsStatusDebugFlags && v54 < 0xFFFFFFED && v54 != -1073741802 && v54 + 2147483643 > 1 && v54 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v54, 1192916LL);
    local_unwind_0();
  }
  v46 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 328LL);
  if ( v46 && (*(_DWORD *)(v46 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v58) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1192923LL);
    LOBYTE(v43) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v43, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1192924LL);
    local_unwind_0();
LABEL_179:
    LOBYTE(v43) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v43, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1192947LL);
    local_unwind_0();
LABEL_182:
    v31 = (__int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) >> *(_BYTE *)(v16 + 488);
    v68 = v31;
    goto LABEL_183;
  }
  if ( *(__int16 *)(v9 + 444) < 0 )
  {
    v48 = *(_DWORD *)(v9 + 184);
    if ( (v48 & 0x80000) == 0 && (v48 & 8) == 0 )
    {
      if ( (v47 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1192946LL);
        goto LABEL_179;
      }
      goto LABEL_182;
    }
  }
  v28 = Buffer;
LABEL_189:
  if ( v28 )
    ExFreePoolWithTag(v28, 0);
  v49 = -*(_DWORD *)(v16 + 356) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v16 + 356) - 1);
  if ( v49 < *(_QWORD *)(v9 + 24) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
      (struct _CC_FILE_SIZES *)v9,
      v49 >> *(_BYTE *)(v16 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  if ( (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v50 = *(_QWORD *)(v9 + 168);
    v51 = *(_QWORD *)(v9 + 456);
    if ( *(_QWORD *)(v50 + 160) != v51 )
    {
      *(_QWORD *)(v50 + 160) = v51;
      *(_DWORD *)(*(_QWORD *)(v9 + 168) + 184LL) |= 0x40000000u;
    }
  }
  v19 = 0;
  if ( (*(_DWORD *)(v9 + 184) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v9 + 184), 1u);
  v9 = v59;
LABEL_24:
  v20 = *(_WORD *)(v9 + 444);
  v21 = v20 & 0x7FFF;
  v22 = v20 | 0x8000;
  if ( !v19 )
    v22 = v21;
  NtfsChangeAttributeCompression(a1, v22);
  if ( !v19 )
  {
    v52 = *(_DWORD *)(v9 + 184);
    if ( (v52 & 8) == 0 && (v52 & 0x80000) == 0 && !*(_BYTE *)(v9 + 444) && *(_QWORD *)(v9 + 584) )
      NtfsDeleteReservedBitmap(v9);
  }
  *(_DWORD *)(v9 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v24 = v54;
  if ( NtfsStatusDebugFlags
    && v54
    && v54 != 294
    && v54 - 298 > 1
    && v54 < 0xFFFFFFED
    && v54 != -1073741608
    && v54 != -1073741802
    && v54 + 2147483643 > 1
    && v54 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v54, 1193067LL);
  }
  LOBYTE(v23) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v24, v23, (v24 & 0x80000000) == 0);
  return v24;
}
