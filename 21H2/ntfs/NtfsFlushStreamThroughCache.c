/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C0022190
 * Callers:
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C002200C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C002214C (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C0022A18 (NtfsFreeReservedClusters.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsGetAttributeListSize @ 0x1C01380E0 (NtfsGetAttributeListSize.c)
 *     NtfsIsRangeAllocated @ 0x1C015F9E0 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C01ECAC0 (NtfsCheckForReservedClusters.c)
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
  int v14; // eax
  unsigned int v15; // r12d
  int v16; // eax
  __int64 v17; // r12
  __int64 QuadPart; // rdx
  __int64 v19; // rsi
  bool v20; // cc
  char v21; // cl
  __int64 v22; // r13
  __int64 v23; // r15
  int v24; // r9d
  char IsRangeAllocated; // al
  __int64 v26; // r8
  LONGLONG v27; // rcx
  signed __int64 v28; // r10
  int v29; // edx
  signed __int64 v30; // r9
  signed __int64 v31; // r11
  bool v32; // zf
  unsigned __int64 v33; // rax
  signed __int64 v34; // rcx
  signed __int64 v35; // rdx
  int v36; // r8d
  signed __int64 v37; // rcx
  signed __int64 v38; // r9
  bool v39; // zf
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v43; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v45; // [rsp+40h] [rbp-68h] BYREF
  __int64 v46; // [rsp+48h] [rbp-60h]
  __int64 *v47; // [rsp+50h] [rbp-58h]
  _FILE_OBJECT *v48; // [rsp+58h] [rbp-50h]
  _OWORD v49[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = a3;
  MdlChain = 0LL;
  v45 = 0LL;
  v49[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v48 = v10;
  v11 = (__int64 *)(a3 + 168);
  v47 = (__int64 *)(a3 + 168);
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v46 = v12;
  v13 = a7;
  while ( 1 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v14 = *(_DWORD *)(v8 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      v15 = -1073741202;
LABEL_6:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v15, 1185169LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *v11;
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      *v13 = 0;
      return v15;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      v15 = -1073741816;
      goto LABEL_6;
    }
    v15 = 0;
    if ( (v14 & 0x40) != 0 || !*(_WORD *)(*v11 + 188) )
      break;
    v16 = *(_DWORD *)(v8 + 184);
    if ( (v16 & 8) != 0
      || (v16 & 0x80000) != 0 && (dword_1C0097350 & 0x200) == 0 && NtfsGetAttributeListSize(a1, *v11) > qword_1C0097728 )
    {
      return v15;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4816);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    v17 = v46;
    do
    {
      QuadPart = a4->QuadPart;
      v19 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      v20 = v19 <= 0;
      if ( v19 <= 0 )
        break;
      if ( v19 + (QuadPart & 0x3FFFF) > 0x40000 )
        v19 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        goto LABEL_80;
      v43 = 0LL;
      v21 = *(_BYTE *)(v17 + 488);
      v22 = QuadPart >> v21;
      v23 = (v19 + QuadPart + *(unsigned int *)(v17 + 480)) >> v21;
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      NtfsPreloadAllocationInternal(a1, v8, 0, v22, v23 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v24) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v22, v23, v24, (__int64)&v43);
        v26 = (unsigned int)((_DWORD)v43 << *(_DWORD *)(v17 + 488));
        if ( IsRangeAllocated )
          break;
        v27 = a4->QuadPart;
        v28 = *(_QWORD *)(v8 + 40);
        if ( a4->QuadPart + (unsigned int)((_DWORD)v43 << *(_DWORD *)(v17 + 488)) > v28 && v27 <= v28 )
        {
          v29 = *(_DWORD *)(v8 + 184);
          if ( (v29 & 0x200) != 0 )
          {
            v29 = *(_DWORD *)(v8 + 184);
            v27 = a4->QuadPart;
            v28 = *(_QWORD *)(v8 + 40);
          }
          if ( (v29 & 0x20000) != 0 )
          {
            v30 = v27 + v26;
            v31 = *(_QWORD *)(v8 + 448);
            if ( v31 < v27 + v26 )
            {
              v32 = (v29 & 0x200) == 0;
LABEL_44:
              if ( !v32 )
                v27 = a4->QuadPart;
              goto LABEL_46;
            }
            if ( v28 > v30 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v29 & 0x200) != 0 )
                {
                  v32 = v31 == v30;
                  goto LABEL_44;
                }
LABEL_46:
                v33 = v27 + v26;
LABEL_47:
                *(_QWORD *)(v8 + 448) = v33;
              }
              else if ( (__int64)((v30 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v31 )
              {
                if ( (v29 & 0x200) != 0 )
                  v27 = a4->QuadPart;
                v33 = (v27 + v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_47;
              }
            }
          }
          v34 = v26 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v34;
          v35 = *(_QWORD *)(v8 + 32);
          if ( v34 <= v35 )
            goto LABEL_67;
          v36 = *(_DWORD *)(v8 + 184);
          if ( (v36 & 0x200) != 0 )
          {
            v36 = *(_DWORD *)(v8 + 184);
            v35 = *(_QWORD *)(v8 + 32);
          }
          v37 = v35;
          if ( (v36 & 0x20000) != 0 )
          {
            v38 = *(_QWORD *)(v8 + 448);
            if ( v38 < v35 )
            {
              v39 = (v36 & 0x200) == 0;
LABEL_63:
              if ( !v39 )
                v37 = *(_QWORD *)(v8 + 32);
              goto LABEL_65;
            }
            if ( *(_QWORD *)(v8 + 40) > v35 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v39 = v38 == v35;
                  goto LABEL_63;
                }
LABEL_65:
                *(_QWORD *)(v8 + 448) = v37;
              }
              else if ( (__int64)((v35 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v38 )
              {
                if ( (v36 & 0x200) != 0 )
                  v37 = *(_QWORD *)(v8 + 32);
                *(_QWORD *)(v8 + 448) = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v37;
        }
LABEL_67:
        if ( v23 - v22 <= v43 )
        {
          v19 = 0LL;
          a4->QuadPart += (v23 - v22) << *(_BYTE *)(v17 + 488);
          goto LABEL_79;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(v8, v22, &v43) && v43 < *(unsigned int *)(v17 + 4820) )
        {
          if ( v19 > *(unsigned int *)(v17 + 4816) )
            v19 = *(unsigned int *)(v17 + 4816);
          goto LABEL_79;
        }
        v22 += v43;
        v40 = (unsigned int)((_DWORD)v43 << *(_DWORD *)(v17 + 488));
        a4->QuadPart += v40;
        v19 -= v40;
        if ( !v19 )
          goto LABEL_79;
      }
      if ( v19 <= v26 )
        v26 = v19;
      v19 = v26;
LABEL_79:
      v11 = v47;
      NtfsReleaseFcbEx(a1, *v47, 0);
LABEL_80:
      v20 = v19 <= 0;
    }
    while ( !v19 );
    v15 = 0;
    if ( v20 )
      return v15;
    NtfsPurgeFileRecordCache(a1);
    if ( *(_DWORD *)(v8 + 436) && !NtfsReserveClusters(a1, v8, a4->QuadPart, v19, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1185435LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185435LL);
      }
      NtfsAllocateDiskFullContext(a1, v19);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1185445LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185445LL);
    }
    v45 = 0LL;
    MdlChain = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v19, 0LL, &v45, v49);
    if ( SLODWORD(v49[0]) >= 0 )
      FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v19, 0LL, &MdlChain, v49);
    if ( MdlChain )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
    if ( v45 )
      CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v45);
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v49);
    *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v19, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      *(_DWORD *)(a1 + 384) = 13;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    if ( *(_DWORD *)(v8 + 436) )
      NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v19, 1);
    a4->QuadPart += v19;
    if ( a4->QuadPart == *(_QWORD *)(v8 + 32) )
      return v15;
    NtfsUnlockFsRtlHeader(a1, v8);
    v41 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v41 = *v11;
    ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
    v13 = a7;
    *a7 = 0;
    v12 = v46;
    v10 = v48;
  }
  v15 = -1073741533;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1185186LL);
  return v15;
}
