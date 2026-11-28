/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C000DAFC
 * Callers:
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C000DA7C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DAB8 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C000E730 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C015D2AC (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C01E9150 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        int a5,
        int a6,
        _BYTE *a7)
{
  __int64 v8; // rbx
  _FILE_OBJECT *v10; // rcx
  __int64 *v11; // r13
  __int64 v12; // rsi
  _BYTE *v13; // r15
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // r12d
  int v17; // eax
  __int64 v18; // r12
  __int64 QuadPart; // rdx
  __int64 v20; // rsi
  bool v21; // cc
  char v22; // cl
  __int64 v23; // r13
  __int64 v24; // r15
  int v25; // r9d
  char IsRangeAllocated; // al
  __int64 v27; // r8
  LONGLONG v28; // rcx
  signed __int64 v29; // r10
  int v30; // edx
  signed __int64 v31; // r9
  signed __int64 v32; // r11
  bool v33; // zf
  unsigned __int64 v34; // rax
  signed __int64 v35; // rcx
  signed __int64 v36; // rdx
  int v37; // r8d
  signed __int64 v38; // rcx
  signed __int64 v39; // r9
  bool v40; // zf
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v44; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v46; // [rsp+40h] [rbp-68h] BYREF
  __int64 v47; // [rsp+48h] [rbp-60h]
  __int64 *v48; // [rsp+50h] [rbp-58h]
  _FILE_OBJECT *v49; // [rsp+58h] [rbp-50h]
  _OWORD v50[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = a3;
  MdlChain = 0LL;
  v46 = 0LL;
  v50[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v49 = v10;
  v11 = (__int64 *)(a3 + 168);
  v48 = (__int64 *)(a3 + 168);
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v47 = v12;
  v13 = a7;
  while ( 1 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    LOBYTE(v14) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v8, v14);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v15 = *(_DWORD *)(v8 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v16 = -1073741202;
LABEL_6:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v16, 1185168LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *v11;
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      *v13 = 0;
      return v16;
    }
    if ( (v15 & 0x1000000) != 0 )
    {
      v16 = -1073741816;
      goto LABEL_6;
    }
    v16 = 0;
    if ( (v15 & 0x40) != 0 || !*(_WORD *)(*v11 + 188) )
      break;
    v17 = *(_DWORD *)(v8 + 184);
    if ( (v17 & 8) != 0
      || (v17 & 0x80000) != 0 && (dword_1C0094D50 & 0x200) == 0 && NtfsGetAttributeListSize(a1, *v11) > qword_1C0095128 )
    {
      return v16;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4816);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    v18 = v47;
    do
    {
      QuadPart = a4->QuadPart;
      v20 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      v21 = v20 <= 0;
      if ( v20 <= 0 )
        break;
      if ( v20 + (QuadPart & 0x3FFFF) > 0x40000 )
        v20 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        goto LABEL_80;
      v44 = 0LL;
      v22 = *(_BYTE *)(v18 + 488);
      v23 = QuadPart >> v22;
      v24 = (v20 + QuadPart + *(unsigned int *)(v18 + 480)) >> v22;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocationInternal(a1, v8, 0, v23, v24 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v25) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v23, v24, v25, (__int64)&v44);
        v27 = (unsigned int)((_DWORD)v44 << *(_DWORD *)(v18 + 488));
        if ( IsRangeAllocated )
          break;
        v28 = a4->QuadPart;
        v29 = *(_QWORD *)(v8 + 40);
        if ( a4->QuadPart + (unsigned int)((_DWORD)v44 << *(_DWORD *)(v18 + 488)) > v29 && v28 <= v29 )
        {
          v30 = *(_DWORD *)(v8 + 184);
          if ( (v30 & 0x200) != 0 )
          {
            v30 = *(_DWORD *)(v8 + 184);
            v28 = a4->QuadPart;
            v29 = *(_QWORD *)(v8 + 40);
          }
          if ( (v30 & 0x20000) != 0 )
          {
            v31 = v28 + v27;
            v32 = *(_QWORD *)(v8 + 448);
            if ( v32 < v28 + v27 )
            {
              v33 = (v30 & 0x200) == 0;
LABEL_44:
              if ( !v33 )
                v28 = a4->QuadPart;
              goto LABEL_46;
            }
            if ( v29 > v31 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v30 & 0x200) != 0 )
                {
                  v33 = v32 == v31;
                  goto LABEL_44;
                }
LABEL_46:
                v34 = v28 + v27;
LABEL_47:
                *(_QWORD *)(v8 + 448) = v34;
              }
              else if ( (__int64)((v31 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v32 )
              {
                if ( (v30 & 0x200) != 0 )
                  v28 = a4->QuadPart;
                v34 = (v28 + v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_47;
              }
            }
          }
          v35 = v27 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v35;
          v36 = *(_QWORD *)(v8 + 32);
          if ( v35 <= v36 )
            goto LABEL_67;
          v37 = *(_DWORD *)(v8 + 184);
          if ( (v37 & 0x200) != 0 )
          {
            v37 = *(_DWORD *)(v8 + 184);
            v36 = *(_QWORD *)(v8 + 32);
          }
          v38 = v36;
          if ( (v37 & 0x20000) != 0 )
          {
            v39 = *(_QWORD *)(v8 + 448);
            if ( v39 < v36 )
            {
              v40 = (v37 & 0x200) == 0;
LABEL_63:
              if ( !v40 )
                v38 = *(_QWORD *)(v8 + 32);
              goto LABEL_65;
            }
            if ( *(_QWORD *)(v8 + 40) > v36 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v37 & 0x200) != 0 )
                {
                  v40 = v39 == v36;
                  goto LABEL_63;
                }
LABEL_65:
                *(_QWORD *)(v8 + 448) = v38;
              }
              else if ( (__int64)((v36 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v39 )
              {
                if ( (v37 & 0x200) != 0 )
                  v38 = *(_QWORD *)(v8 + 32);
                *(_QWORD *)(v8 + 448) = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v38;
        }
LABEL_67:
        if ( v24 - v23 <= v44 )
        {
          v20 = 0LL;
          a4->QuadPart += (v24 - v23) << *(_BYTE *)(v18 + 488);
          goto LABEL_79;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(v8, v23, &v44) && v44 < *(unsigned int *)(v18 + 4820) )
        {
          if ( v20 > *(unsigned int *)(v18 + 4816) )
            v20 = *(unsigned int *)(v18 + 4816);
          goto LABEL_79;
        }
        v23 += v44;
        v41 = (unsigned int)((_DWORD)v44 << *(_DWORD *)(v18 + 488));
        a4->QuadPart += v41;
        v20 -= v41;
        if ( !v20 )
          goto LABEL_79;
      }
      if ( v20 <= v27 )
        v27 = v20;
      v20 = v27;
LABEL_79:
      v11 = v48;
      NtfsReleaseFcbEx(a1, *v48, 0);
LABEL_80:
      v21 = v20 <= 0;
    }
    while ( !v20 );
    v16 = 0;
    if ( v21 )
      return v16;
    NtfsPurgeFileRecordCache(a1);
    if ( *(_DWORD *)(v8 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, v8, a4->QuadPart, v20, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1185434LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185434LL);
        __debugbreak();
      }
      NtfsAllocateDiskFullContext(a1, v20);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1185444LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185444LL);
      JUMPOUT(0x1C000E24ELL);
    }
    v46 = 0LL;
    MdlChain = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v20, 0LL, &v46, v50);
    if ( SLODWORD(v50[0]) >= 0 )
      FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v20, 0LL, &MdlChain, v50);
    if ( MdlChain )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
    if ( v46 )
      CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v46);
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, v50);
    *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v20, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      *(_DWORD *)(a1 + 384) = 13;
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    if ( *(_DWORD *)(v8 + 436) )
      NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v20, 1);
    a4->QuadPart += v20;
    if ( a4->QuadPart == *(_QWORD *)(v8 + 32) )
      return v16;
    NtfsUnlockFsRtlHeader(a1, v8);
    v42 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v42 = *v11;
    ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
    v13 = a7;
    *a7 = 0;
    v12 = v47;
    v10 = v49;
  }
  v16 = -1073741533;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1185185LL);
  return v16;
}
