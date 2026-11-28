/*
 * XREFs of NtfsRearrangeFile @ 0x1C02227B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, _QWORD *Irp)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // r8
  unsigned int v9; // edi
  __int64 v10; // r8
  BOOLEAN v11; // al
  __int64 v12; // r9
  unsigned int v13; // ecx
  __int128 *v14; // rcx
  __int128 *v15; // r12
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r8
  __int64 v20; // r14
  int v21; // edx
  signed __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // r8
  __int64 QuadPart; // rdi
  __int64 v26; // rsi
  __int64 v27; // r14
  BOOLEAN v28; // r15
  __int64 i; // rax
  __int64 v30; // rcx
  int v31; // r9d
  __int64 v32; // r14
  BOOLEAN v33; // r15
  __int64 j; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r14
  FILE_LOCK *v38; // rcx
  __int64 v39; // rdx
  signed __int64 v40; // rax
  signed __int64 v41; // r15
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // r9
  __int64 v45; // rcx
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  _QWORD *v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // r9
  char v54; // [rsp+51h] [rbp-E7h]
  char v55; // [rsp+52h] [rbp-E6h]
  unsigned int v56; // [rsp+54h] [rbp-E4h]
  __int64 v57; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+70h] [rbp-C8h]
  signed __int64 v59; // [rsp+78h] [rbp-C0h]
  __int128 v60; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v61; // [rsp+90h] [rbp-A8h]
  int v62[38]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v63; // [rsp+148h] [rbp+10h] BYREF
  LARGE_INTEGER v64; // [rsp+150h] [rbp+18h] BYREF
  __int64 v65; // [rsp+158h] [rbp+20h] BYREF

  memset(v62, 0, 0x58uLL);
  v65 = 0LL;
  v63 = 0LL;
  v64.QuadPart = 0LL;
  v57 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v54 = 0;
  v55 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = Irp[23];
  v58 = v4;
  v6 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v65,
                       &v63,
                       (__int64)&v64,
                       (__int64)&v57,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219849LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1219850LL;
LABEL_215:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1219878LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1219879LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v65 + 24) & 0x40000) != 0 )
  {
    v9 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1219890LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1219891LL;
    goto LABEL_17;
  }
  v11 = IoIs32bitProcess((PIRP)Irp);
  v13 = *(_DWORD *)(v4 + 16);
  if ( v11 )
  {
    if ( v13 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219906LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1219907LL;
      goto LABEL_17;
    }
    v14 = (__int128 *)Irp[3];
    v60 = *v14;
    *(_QWORD *)&v61 = *((unsigned int *)v14 + 4);
    *((_QWORD *)&v61 + 1) = *(_QWORD *)((char *)v14 + 20);
    v15 = &v60;
  }
  else
  {
    if ( v13 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219928LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1219929LL;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    v15 = (__int128 *)Irp[3];
  }
  if ( *((_QWORD *)v15 + 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1219944LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741637, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219945LL);
    return 3221225659LL;
  }
  v16 = *((unsigned int *)v15 + 6);
  v17 = *(_QWORD *)v15;
  v18 = *(_QWORD *)v15 + v16;
  v59 = v18;
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL
    || (v19 = *((_QWORD *)v15 + 1), v19 > 0x7FFFFFFFFFFFFFFFLL)
    || v18 > 0x7FFFFFFFFFFFFFFFLL
    || (v20 = v65, v21 = *(_DWORD *)(v65 + 480), ((unsigned int)v17 & v21) != 0)
    || (v21 & (unsigned int)v19) != 0
    || (v21 & (unsigned int)v16) != 0
    || v18 < v17
    || (v22 = *(_QWORD *)(v65 + 7824), (__int64)v18 > v22)
    || (__int64)v19 > v22 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219967LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1219968LL;
    goto LABEL_215;
  }
  if ( !(_DWORD)v16 || v17 == v19 )
  {
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, 0, v16, 1);
    return 0LL;
  }
  if ( (*(_DWORD *)(v65 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1219988LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741662, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1219989LL;
    goto LABEL_17;
  }
  NtfsAcquireSharedVcb(a1, v65, 1);
  v23 = *(_DWORD *)(v20 + 4);
  if ( (v23 & 0x8000823) != 1 )
  {
    if ( (v23 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1220001LL);
      v56 = -1073741431;
    }
    else
    {
      if ( (v23 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1220007LL;
          goto LABEL_62;
        }
        goto LABEL_63;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1220015LL);
      v56 = -1073741202;
    }
    goto LABEL_180;
  }
  QuadPart = v64.QuadPart;
  v26 = v63;
  if ( !*(_QWORD *)(v64.QuadPart + 16) )
    goto LABEL_89;
  v27 = 0LL;
  v28 = 0;
  if ( *(_WORD *)v63 == 1794 )
  {
    v27 = v63;
  }
  else if ( *(_QWORD *)(v63 + 16) )
  {
    v27 = *(_QWORD *)(v63 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v27 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 96) + 2168LL)) )
    {
      if ( v28 )
        ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_80;
    }
    if ( v28 )
      break;
LABEL_80:
    v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
    if ( !v28 )
      goto LABEL_88;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v30 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v30 || v30 == v26 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v26;
      break;
    }
  }
LABEL_88:
  v54 = 1;
LABEL_89:
  NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
  v55 = 1;
  if ( v54 || !*(_QWORD *)(QuadPart + 16) )
    goto LABEL_113;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
  v32 = 0LL;
  v33 = 0;
  if ( *(_WORD *)v26 == 1794 )
  {
    v32 = v26;
  }
  else if ( *(_QWORD *)(v26 + 16) )
  {
    v32 = *(_QWORD *)(v26 + 168);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v32 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 96) + 2168LL)) )
    {
      if ( v33 )
        ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v32 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_104:
      v33 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v32 + 112), 1u);
      if ( !v33 )
        goto LABEL_112;
      continue;
    }
    break;
  }
  if ( !v33 )
    goto LABEL_104;
  for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
  {
    v35 = *(_QWORD *)(a1 + 8 * j + 40);
    if ( !v35 || v35 == v26 )
    {
      *(_QWORD *)(a1 + 8 * j + 40) = v26;
      break;
    }
  }
LABEL_112:
  v54 = 1;
  NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
  v55 = 1;
LABEL_113:
  v36 = *(_DWORD *)(QuadPart + 496);
  if ( (v36 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1220048LL);
    v56 = -1073741533;
    goto LABEL_117;
  }
  v6 = 2LL;
  if ( (v36 & 2) != 0 && v57 && (*(_DWORD *)(v57 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1220056LL;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( (*(_DWORD *)(v26 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v26, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v26 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v26);
  }
  if ( *(_DWORD *)(QuadPart + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(QuadPart + 168) + 4LL) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v48 = 1220085LL;
      goto LABEL_178;
    }
LABEL_179:
    v56 = -1073741811;
    goto LABEL_180;
  }
  v37 = v58;
  if ( (*(_DWORD *)(v26 + 176) & 1) == 0 || (*(_BYTE *)(v58 + 2) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(QuadPart + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, QuadPart, 0LL, v31);
    if ( *(_QWORD *)(QuadPart + 40) != *(_QWORD *)(QuadPart + 32)
      || (v38 = *(FILE_LOCK **)(QuadPart + 552)) != 0LL && FsRtlAreThereCurrentOrInProgressFileLocks(v38)
      || *(_QWORD *)(QuadPart + 512)
      || FsRtlCurrentOplock((POPLOCK)(QuadPart + 88))
      || (*(_WORD *)(QuadPart + 444) & 0xC0FF) != 0
      || (*(_DWORD *)(v65 + 4512) & 0x70) != 0 && (*(_DWORD *)(QuadPart + 496) & 0x80u) != 0 && *(_QWORD *)(v26 + 120) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1220121LL);
      v56 = -1073741637;
      goto LABEL_180;
    }
    v40 = *(_QWORD *)(QuadPart + 32);
    if ( *(_QWORD *)v15 < v40 )
    {
      v41 = v59;
      if ( v59 <= v40 && *((_QWORD *)v15 + 1) <= v40 )
      {
        v42 = *(_DWORD *)(v37 - 64);
        if ( v42 == -1 )
        {
          *(_DWORD *)(v37 - 64) = 0;
          v42 = 0;
        }
        v43 = v42 + 1;
        *(_DWORD *)(v37 - 64) = v43;
        if ( v43 <= 0xA )
        {
          if ( (*(_DWORD *)(QuadPart + 184) & 8) != 0 )
          {
            memset(v62, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(QuadPart + 168),
                    (_DWORD *)(*(_QWORD *)(QuadPart + 168) + 8LL),
                    *(_DWORD *)(QuadPart + 240),
                    (PCUNICODE_STRING)(QuadPart + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v62)
              && (*(_DWORD *)(QuadPart + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1220168,
                v44,
                (int *)(*(_QWORD *)(QuadPart + 168) + 8LL),
                *(_QWORD *)(QuadPart + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129E48LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1220168LL);
              NtfsRaiseStatusInternal(
                a1,
                -1073741566,
                *(_QWORD *)(QuadPart + 168) + 8,
                *(_QWORD *)(QuadPart + 168),
                1220168LL);
            }
            NtfsConvertToNonresident(a1, *(_QWORD *)(QuadPart + 168), *(__int64 *)v62, 1, v62);
            NtfsCleanupAttributeContext(v45, v62);
          }
          v46 = *((_QWORD *)v15 + 1);
          if ( *(_QWORD *)v15 < v46 )
            v46 = *(_QWORD *)v15;
          v56 = NtfsCacheCoherencyFlush(a1, v39, QuadPart, v46, *(_QWORD *)(QuadPart + 32) - v46, 1, 0);
          if ( (v56 & 0x80000000) == 0 )
          {
            v47 = *(unsigned int *)(v65 + 480);
            NtfsMoveAllocationRange(
              a1,
              QuadPart,
              (v47 + *(_QWORD *)v15) >> *(_BYTE *)(v65 + 488),
              (v47 + *((_QWORD *)v15 + 1)) >> *(_BYTE *)(v65 + 488),
              ((v47 + v41) >> *(_BYTE *)(v65 + 488)) - ((v47 + *(_QWORD *)v15) >> *(_BYTE *)(v65 + 488)));
            NtfsCommitCurrentTransaction(a1);
            v6 = 2LL;
            goto LABEL_181;
          }
          if ( NtfsStatusDebugFlags
            && v56 < 0xFFFFFFED
            && v56 != -1073741802
            && v56 + 2147483643 > 1
            && v56 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v56, 1220193LL);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1220152LL);
          v56 = -1073741740;
        }
LABEL_117:
        v6 = 2LL;
        goto LABEL_180;
      }
      v6 = 2LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v48 = 1220134LL;
LABEL_178:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v48);
      goto LABEL_179;
    }
    goto LABEL_179;
  }
  if ( NtfsStatusDebugFlags )
  {
    v24 = 1220091LL;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
  }
LABEL_63:
  v56 = -1073741790;
LABEL_180:
  v26 = v63;
  QuadPart = v64.QuadPart;
LABEL_181:
  if ( v54 )
  {
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      v49 = 0LL;
      v50 = (_QWORD *)(a1 + 40);
      while ( *v50 && *v50 != v26 )
      {
        v49 = (unsigned int)(v49 + 1);
        ++v50;
        if ( (unsigned int)v49 >= 2 )
          goto LABEL_197;
      }
      *(_QWORD *)(a1 + 8 * v49 + 40) = v26;
    }
    else
    {
      v51 = v26;
      if ( *(_WORD *)v26 != 1794 )
        v51 = *(_QWORD *)(v26 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
      if ( a1 )
      {
        v52 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v52 == v26 )
            *v52 = 0LL;
          ++v52;
          --v6;
        }
        while ( v6 );
      }
    }
  }
LABEL_197:
  if ( v55 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
  NtfsReleaseVcb(a1, v65);
  v9 = v56;
  if ( NtfsStatusDebugFlags
    && v56 != 294
    && v56
    && v56 - 298 > 1
    && v56 < 0xFFFFFFED
    && v56 != -1073741608
    && v56 != -1073741802
    && v56 + 2147483643 > 1
    && v56 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v56, 1220235LL);
  }
  LOBYTE(v53) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, v56, v53, (v56 & 0x80000000) == 0);
  return v9;
}
