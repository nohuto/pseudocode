/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C015EF28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004ED74 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C015F9E0 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C01ECAC0 (NtfsCheckForReservedClusters.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C01FB41C (NtfsFlushCacheOnNewStack.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r13
  BOOLEAN v5; // r15
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r12
  int v13; // eax
  __int64 v14; // rdx
  SIZE_T v15; // r15
  _QWORD *v16; // rbx
  _QWORD *v17; // rsi
  __int64 *v18; // r13
  __int64 v19; // r12
  __int64 v20; // r13
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // cl
  __int64 v24; // r10
  LONGLONG v25; // r15
  __int64 v26; // r9
  __int64 v27; // r12
  __int64 v28; // r12
  __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // r9d
  int v33; // r9d
  __int64 v34; // rax
  char IsRangeAllocated; // al
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // al
  unsigned int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // eax
  LONGLONG v44; // rbx
  char v45; // cl
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r9
  unsigned int i; // ecx
  __int64 v51; // r8
  char v52; // [rsp+41h] [rbp-F7h]
  char v53; // [rsp+42h] [rbp-F6h]
  char v54; // [rsp+43h] [rbp-F5h]
  unsigned int v55; // [rsp+44h] [rbp-F4h]
  __int64 v56; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-E8h]
  __int64 v58; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v59; // [rsp+60h] [rbp-D8h] BYREF
  _QWORD *v60; // [rsp+68h] [rbp-D0h]
  _QWORD *v61; // [rsp+70h] [rbp-C8h]
  __int64 v62; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v63; // [rsp+80h] [rbp-B8h]
  unsigned int v64; // [rsp+88h] [rbp-B0h]
  __int64 v65; // [rsp+90h] [rbp-A8h]
  __int64 v66; // [rsp+98h] [rbp-A0h]
  __int64 v67; // [rsp+A0h] [rbp-98h]
  __int64 v68; // [rsp+A8h] [rbp-90h] BYREF
  LONGLONG v69; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-80h]
  LONGLONG v71; // [rsp+C0h] [rbp-78h]
  __int64 v72; // [rsp+C8h] [rbp-70h]
  __int64 v73; // [rsp+D0h] [rbp-68h]
  __int64 v74; // [rsp+D8h] [rbp-60h]
  __int64 v75; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v76; // [rsp+E8h] [rbp-50h]
  __int64 v77; // [rsp+F0h] [rbp-48h]
  __int64 v79; // [rsp+150h] [rbp+18h]
  LONGLONG v80; // [rsp+150h] [rbp+18h]
  bool v81; // [rsp+150h] [rbp+18h]
  unsigned int v82; // [rsp+158h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v52 = 0;
  v58 = 0LL;
  v75 = 0LL;
  v56 = 0LL;
  v68 = 0LL;
  v73 = 0LL;
  v65 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v58,
                       &v75,
                       (__int64)&v56,
                       (__int64)&v68,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192021LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1192022LL;
    goto LABEL_125;
  }
  if ( v68 && (*(_DWORD *)(v68 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192034LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1192035LL;
LABEL_125:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v51);
    return 3221225485LL;
  }
  v7 = v56;
  v8 = *(_QWORD *)(v56 + 168);
  v9 = 0LL;
  if ( *(_WORD *)v8 == 1794 )
  {
    v9 = *(_QWORD *)(v56 + 168);
  }
  else if ( *(_QWORD *)(v8 + 16) )
  {
    v9 = *(_QWORD *)(v8 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2168LL)) )
    {
      if ( v5 )
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_110;
    }
    if ( v5 )
      break;
LABEL_110:
    v5 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 1u);
    if ( !v5 )
      goto LABEL_11;
  }
  v10 = 0LL;
  v11 = (_QWORD *)(a1 + 40);
  while ( *v11 && *v11 != v8 )
  {
    v10 = (unsigned int)(v10 + 1);
    ++v11;
    if ( (unsigned int)v10 >= 2 )
      goto LABEL_11;
  }
  *(_QWORD *)(a1 + 8 * v10 + 40) = v8;
LABEL_11:
  v12 = a2;
  v13 = *(_DWORD *)(v7 + 496);
  if ( (v13 & 0x10000) != 0 )
    v14 = 3221226094LL;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v55 = v14;
  if ( (int)v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v14, 1192060LL);
    goto LABEL_99;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1192071LL);
    v55 = -1073741811;
LABEL_99:
    v7 = v56;
    goto LABEL_102;
  }
  v15 = *(unsigned int *)(v4 + 8);
  v82 = *(_DWORD *)(v4 + 8);
  v64 = v82;
  v16 = NtfsMapUserBuffer(a2, 16);
  v61 = v16;
  v17 = v16 - 2;
  v60 = v16 - 2;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v4 + 32), *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v16, v15, 4u);
    v18 = *(__int64 **)(v4 + 32);
  }
  else
  {
    v18 = *(__int64 **)(v4 + 32);
    if ( v18 != (__int64 *)(((unsigned __int64)v18 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || v16 != (_QWORD *)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1192109LL);
      v55 = -1073741592;
      v7 = v56;
      LODWORD(v17) = (_DWORD)v60;
      LODWORD(v16) = (_DWORD)v61;
      goto LABEL_94;
    }
  }
  v19 = *v18;
  v67 = v19;
  v73 = v19;
  v20 = v18[1];
  v65 = v20;
  if ( v20 < 0 || v19 < 0 || v20 > 0x7FFFFFFFFFFFFFFFLL - v19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1192132LL);
    v55 = -1073741811;
    goto LABEL_87;
  }
  if ( !v20 )
    goto LABEL_53;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v52 = 1;
  FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
  v21 = *(_QWORD *)(v7 + 32);
  if ( v19 >= v21 )
  {
    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    goto LABEL_53;
  }
  v22 = v21 - v19;
  v79 = v20;
  if ( v22 < v20 )
  {
    v20 = v22;
    v65 = v22;
    v79 = v22;
  }
  FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
  if ( *(__int16 *)(v7 + 444) >= 0 || (*(_DWORD *)(v7 + 184) & 8) != 0 )
  {
    if ( v82 >= 0x10 )
    {
      LODWORD(v17) = (_DWORD)v16;
      v60 = v16;
      *v16 = v19;
      v16[1] = v20;
      v12 = a2;
      *(_QWORD *)(a2 + 56) = 16LL;
      goto LABEL_94;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1192178LL);
    v55 = -1073741789;
LABEL_87:
    v7 = v56;
    LODWORD(v17) = (_DWORD)v60;
    LODWORD(v16) = (_DWORD)v61;
    goto LABEL_53;
  }
  v72 = -1LL;
  v23 = *(_BYTE *)(v58 + 488);
  v66 = v19 >> v23;
  v24 = -*(_DWORD *)(v58 + 4820);
  v25 = v24 & (v19 >> v23);
  v66 = v25;
  v26 = *(unsigned int *)(v58 + 4816);
  v27 = v79 + v19;
  if ( v27 >= (__int64)(0x8000000000000000uLL - v26) )
  {
    v57 = v27 >> v23;
    v28 = ((__int64)((*(_DWORD *)(v58 + 480) & (unsigned int)(v20 + v67)) + (_DWORD)v26 - 1) >> v23) + (v27 >> v23);
  }
  else
  {
    v28 = (v79 + v67 + v26 - 1) >> v23;
  }
  v29 = (v24 & v28) - v25;
  v57 = v29;
  v30 = 0x80000000LL >> v23;
  v76 = 0x80000000LL >> v23;
  v77 = 0x80000000LL >> v23;
  while ( 2 )
  {
    v74 = v30;
    v31 = v30;
    if ( v30 > v29 )
      v31 = v29;
    v63 = v31;
    v74 = v31;
    v29 -= v31;
    v57 = v29;
    v80 = v25 + v31 - 1;
    NtfsPreloadAllocationInternal(a1, v7, 0, v25, v80, 0LL);
    if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 && (*(_DWORD *)(v7 + 184) & 0x40000) != 0 )
    {
      v62 = 0LL;
      v43 = v63;
      v70 = v63;
      v69 = 0LL;
      v44 = v25;
      v71 = v25;
      v54 = 0;
      while ( 1 )
      {
        LOBYTE(v32) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v7, v44, (int)v44 + v43, v32, (__int64)&v62) )
        {
          v45 = v54;
        }
        else
        {
          if ( !*(_QWORD *)(v7 + 264) )
            NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
          v69 = v44 << *(_BYTE *)(v58 + 488);
          NtfsFlushCacheOnNewStack(*(_QWORD *)(v7 + 272) + 16LL, &v69, v62 << *(_BYTE *)(v58 + 488), a2 + 48);
          NtfsAcquireExclusiveScbEx(a1, v7, 0);
          v52 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v45 = 1;
          v54 = 1;
          v44 = v71;
        }
        if ( v70 <= v62 )
          break;
        v43 = v70 - v62;
        v70 -= v62;
        v44 += v62;
        v71 = v44;
      }
      if ( v45 )
        NtfsPreloadAllocationInternal(a1, v7, 0, v25, v80, 0LL);
      v16 = v61;
    }
    v81 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL), 0LL) == 0;
    LODWORD(v34) = v63;
    while ( 1 )
    {
      v59 = 0LL;
      LOBYTE(v33) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v7, v25, (int)v34 + (int)v25, v33, (__int64)&v59);
      v53 = IsRangeAllocated;
      if ( !v81 && (*(_BYTE *)(v7 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v7, v25, &v59) )
      {
        v36 = v59;
        v37 = v58;
LABEL_38:
        v38 = v53;
        goto LABEL_39;
      }
      v37 = v58;
      v46 = *(unsigned int *)(v58 + 4820);
      v36 = v59;
      if ( v59 >= v46 )
        goto LABEL_38;
      v38 = 1;
      v36 = (unsigned int)v46;
      v59 = *(unsigned int *)(v58 + 4820);
LABEL_39:
      if ( v38 )
      {
        if ( v72 == v25 )
        {
          v17[1] += v36 << *(_BYTE *)(v37 + 488);
        }
        else
        {
          v39 = v82;
          if ( v82 < 0x10 )
          {
            if ( v17 + 2 == v16 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1192415LL);
              v55 = -1073741789;
            }
            else
            {
              v55 = -2147483643;
            }
            v57 = 0LL;
            v7 = v56;
            v42 = v73;
            v20 = v65;
            v17 = v60;
            v16 = v61;
            goto LABEL_48;
          }
          v82 -= 16;
          v64 = v39 - 16;
          v17 += 2;
          v60 = v17;
          *v17 = v25 << *(_BYTE *)(v37 + 488);
          v17[1] = v36 << *(_BYTE *)(v37 + 488);
        }
        v25 += v36;
        v66 = v25;
        v72 = v25;
      }
      else
      {
        v25 += v36;
        v66 = v25;
      }
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      v40 = v7 + 144;
      v41 = v7 + 104;
      if ( v25 << *(_BYTE *)(v58 + 488) >= *(_QWORD *)(v7 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v41, v40);
      v34 = v63 - v59;
      v63 = v34;
      v74 = v34;
      if ( v34 <= 0 )
        goto LABEL_46;
    }
    FsRtlReleaseHeaderMutex(v41, v40);
    v29 = 0LL;
    v57 = 0LL;
LABEL_46:
    v30 = v76;
    if ( v29 )
      continue;
    break;
  }
  v42 = v67;
LABEL_48:
  if ( v17 != v16 - 2 )
  {
    if ( *v16 < v42 )
    {
      v16[1] += *v16 - v42;
      *v16 = v42;
    }
    if ( *v17 + v17[1] > v42 + v20 )
      v17[1] = v42 + v20 - *v17;
  }
LABEL_53:
  v12 = a2;
LABEL_94:
  *(_QWORD *)(v12 + 56) = (unsigned int)((_DWORD)v17 - (_DWORD)v16 + 16);
LABEL_102:
  v47 = *(_QWORD *)(v7 + 168);
  if ( *(_WORD *)v47 != 1794 )
    v47 = *(_QWORD *)(v47 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v47 + 112));
  if ( a1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v7 + 168) )
        *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
    }
  }
  if ( v52 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  if ( NtfsStatusDebugFlags
    && v55
    && v55 != 294
    && v55 - 298 > 1
    && v55 < 0xFFFFFFED
    && v55 != -1073741608
    && v55 != -1073741802
    && v55 + 2147483643 > 1
    && v55 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v55, 1192538LL);
  }
  LOBYTE(v48) = v12 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v12, v55, v48, (v55 & 0x80000000) == 0);
  return v55;
}
