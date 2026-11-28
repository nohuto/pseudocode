/*
 * XREFs of TxfReadVersion @ 0x1C026542C
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004ECD0 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C0055274 (TxfIncrementBackupAttributeDependencies.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C00599E4 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0059B74 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C0266188 (TxfReplaceDisplacedBytes.c)
 */

__int64 __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        signed __int64 *a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r15
  int v10; // r14d
  _QWORD *v11; // rdi
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rdi
  __int64 v15; // r13
  _QWORD *v16; // rdi
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned int *v22; // rsi
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  struct _ERESOURCE *v27; // rcx
  NTSTATUS *v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rcx
  signed __int64 v31; // rdx
  unsigned int v32; // edi
  unsigned int v33; // ebx
  _QWORD *v34; // rsi
  ULONG i; // r9d
  _DWORD *v36; // r15
  unsigned __int64 v37; // rdi
  unsigned int v38; // ebx
  unsigned int v39; // r9d
  __int64 *v40; // r15
  __int64 v41; // r9
  __int64 j; // rcx
  __int64 v43; // rdx
  NTSTATUS *v44; // r15
  __int64 v45; // rdx
  unsigned int k; // edx
  bool v47; // zf
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 result; // rax
  BOOLEAN v51; // [rsp+40h] [rbp-168h]
  int v52; // [rsp+44h] [rbp-164h]
  unsigned __int64 v53; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-158h]
  size_t Size; // [rsp+58h] [rbp-150h]
  __int64 *v56; // [rsp+60h] [rbp-148h]
  unsigned int v57; // [rsp+6Ch] [rbp-13Ch]
  unsigned int v58; // [rsp+70h] [rbp-138h]
  unsigned int v59; // [rsp+74h] [rbp-134h]
  __int64 v60; // [rsp+78h] [rbp-130h]
  ULONG DeleteCount; // [rsp+80h] [rbp-128h] BYREF
  char *v62; // [rsp+88h] [rbp-120h]
  int v63; // [rsp+90h] [rbp-118h]
  unsigned int v64; // [rsp+94h] [rbp-114h]
  signed __int64 *v65; // [rsp+98h] [rbp-110h]
  PVOID RestartKey; // [rsp+A0h] [rbp-108h] BYREF
  _QWORD *v67; // [rsp+A8h] [rbp-100h]
  unsigned int v68; // [rsp+B0h] [rbp-F8h]
  unsigned int v69; // [rsp+B4h] [rbp-F4h]
  _QWORD *v70; // [rsp+B8h] [rbp-F0h]
  _DWORD *v71; // [rsp+C0h] [rbp-E8h]
  __int64 v72; // [rsp+C8h] [rbp-E0h]
  char *v73; // [rsp+D0h] [rbp-D8h]
  __int64 v74; // [rsp+D8h] [rbp-D0h]
  _QWORD *v75; // [rsp+E0h] [rbp-C8h]
  __int64 v76; // [rsp+E8h] [rbp-C0h] BYREF
  unsigned __int64 v77; // [rsp+F0h] [rbp-B8h]
  __int64 v78; // [rsp+F8h] [rbp-B0h]
  int v79; // [rsp+100h] [rbp-A8h]
  __int64 v80; // [rsp+108h] [rbp-A0h]
  __int64 v81; // [rsp+110h] [rbp-98h]
  __int64 v82; // [rsp+118h] [rbp-90h]
  __int64 v83; // [rsp+120h] [rbp-88h]
  __int64 v84; // [rsp+128h] [rbp-80h]
  __int128 MatchData; // [rsp+130h] [rbp-78h] BYREF
  __int128 v86; // [rsp+140h] [rbp-68h]
  __int128 v87; // [rsp+150h] [rbp-58h]
  int v88; // [rsp+160h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  v74 = a2;
  v84 = a1;
  v67 = a4;
  v65 = a5;
  v10 = a6;
  v54 = a6;
  DeleteCount = 0;
  MatchData = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0;
  RestartKey = 0LL;
  v53 = 0LL;
  LODWORD(Size) = 0;
  v11 = *(_QWORD **)(a3 + 24);
  v12 = *(_QWORD *)(v11[21] + 312LL);
  v70 = a4;
  v56 = (__int64 *)(v12 + 280);
  v60 = 0LL;
  v75 = 0LL;
  v73 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v11[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v11);
  if ( !a7 )
    v8 = v11[33];
  v80 = v8;
  while ( 1 )
  {
    v13 = 0;
    v14 = v7[14];
    if ( v14 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL), 1u);
      if ( v14 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v14);
        v8 = v7[15];
        v80 = v8;
        v13 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
      if ( v13 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    v67 = v7;
    if ( !v7 )
      goto LABEL_13;
  }
  a7 = 0;
  v75 = v7;
LABEL_13:
  v15 = *(_QWORD *)(v8 + 24);
  v83 = v15;
  v16 = v70;
  v67 = v70;
  v17 = v70[33];
  v18 = *v65;
  v19 = *(_QWORD *)(v17 + 16);
  if ( *v65 >= v19 )
  {
    LODWORD(Size) = a6;
    v10 = 0;
    v54 = 0;
  }
  else
  {
    if ( (__int64)(v18 + a6) > v19 )
    {
      LODWORD(Size) = a6 + v18 - *(_DWORD *)(v17 + 16);
      v10 = a6 - Size;
      v54 = a6 - Size;
    }
    if ( !a7 )
    {
      v53 = v18;
      v20 = v10;
      do
      {
        v21 = *(_QWORD *)(v15 + 32);
        if ( v18 + v20 > v21 )
        {
          if ( v18 >= v21 )
            break;
          v20 = v21 - v18;
        }
        *(_QWORD *)&MatchData = v18 >> 12;
        DWORD2(v86) = (v20 + 4095LL + (v18 & 0xFFF)) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v16[32]);
        if ( (v16[1] & 0x800) != 0 )
        {
          v22 = 0LL;
          v71 = 0LL;
        }
        else
        {
          v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v16 + 19),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                  &MatchData,
                                  0,
                                  &RestartKey,
                                  &DeleteCount,
                                  &MatchData);
          v71 = v22;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v16[32]);
        v24 = v20;
        v68 = v20;
        if ( v22 )
        {
          v25 = *(_QWORD *)v22;
          if ( *(_QWORD *)v22 <= (unsigned __int64)MatchData )
          {
            v26 = v22[6] + v25;
            if ( v26 >= (unsigned __int64)MatchData + DWORD2(v86) )
              break;
            v18 = v26 << 12;
            v53 = v18;
            v20 = v10 + *(_DWORD *)v65 - v18;
            goto LABEL_46;
          }
          v24 = ((_DWORD)v25 << 12) - v53;
          v68 = v24;
        }
        if ( !v60 )
        {
          v27 = *(struct _ERESOURCE **)(*(_QWORD *)(v15 + 168) + 112LL);
          if ( v27 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v27) )
            {
              NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v15 + 168), 1u);
              v60 = v15;
            }
          }
        }
        v28 = (NTSTATUS *)(v74 + 48);
        LOBYTE(v23) = 1;
        CcCopyReadEx(v8, &v53, v24, v23, &v73[(unsigned int)(v53 - *(_DWORD *)v65)], v74 + 48, *(_QWORD *)(v74 + 152));
        v29 = (unsigned int)*v28;
        if ( (int)v29 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v29 < 0xFFFFFFED
            && (_DWORD)v29 != -1073741802
            && (unsigned int)(v29 + 2147483643) > 1
            && (_DWORD)v29 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v29, 3413297LL);
          }
          ExRaiseStatus(*v28);
        }
        if ( v60 )
        {
          v30 = *(_QWORD *)(v60 + 168);
          if ( *(_WORD *)v30 != 1794 )
            v30 = *(_QWORD *)(v30 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
          v60 = 0LL;
        }
        v18 = v24 + v53;
        v53 = v18;
        v20 -= v24;
LABEL_46:
        v16 = v70;
      }
      while ( v20 );
    }
    v31 = *v65;
    v53 = *v65;
    v32 = v10;
    v52 = v10;
    do
    {
      v33 = v32;
      v59 = v32;
      v69 = v32;
      if ( ((v31 ^ (v32 + v31 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v33 = 0x40000 - (v53 & 0x3FFFF);
        v59 = v33;
        v69 = v33;
      }
      v72 = 0LL;
      v34 = v70;
      v67 = v70;
      do
      {
        *(_QWORD *)&MatchData = v53 >> 12;
        v78 = v33;
        DWORD2(v86) = (v33 + (v53 & 0xFFF) + 4095) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v34[32]);
        for ( i = 0; (v34[1] & 0x800) == 0; i = 1 )
        {
          v36 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v34 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  &MatchData,
                  i,
                  &RestartKey,
                  &DeleteCount,
                  &MatchData);
          v71 = v36;
          if ( !v36 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v34[32]);
          v37 = *(_QWORD *)v36 << 12;
          v77 = v37;
          v38 = v36[6] << 12;
          v58 = v38;
          if ( v53 > v37 )
          {
            v38 += v37 - v53;
            v58 = v38;
            v37 = v53;
            v77 = v53;
          }
          if ( v78 + v53 < v37 + v38 )
          {
            v38 = v53 + v78 - v37;
            v58 = v38;
          }
          do
          {
            v76 = 0LL;
            v39 = 4096 - (v37 & 0xFFF);
            LODWORD(v62) = v39;
            if ( v39 > v38 )
              v39 = v38;
            v57 = v39;
            LODWORD(v62) = v39;
            v82 = 1LL << ((v37 >> 12) & 0x3F);
            if ( (v82 & v72) == 0 )
            {
              v62 = &v73[(unsigned int)(v37 - *(_DWORD *)v65)];
              v81 = (unsigned int)v37 - ((unsigned int)*(_QWORD *)v36 << 12);
              v79 = v81;
              v76 = v81 + (*((_QWORD *)v36 + 1) << 12);
              v40 = v56;
              v51 = NtfsAcquireScbPagingResourceShared(a1, *v56);
              if ( a1 )
              {
                v63 = 0;
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v63 = j;
                  if ( (unsigned int)j >= 2 )
                    break;
                  v43 = *(_QWORD *)(a1 + 8 * j + 40);
                  if ( !v43 || v43 == *(_QWORD *)(*v40 + 168) )
                  {
                    *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v40 + 168);
                    break;
                  }
                }
              }
              v44 = (NTSTATUS *)(v74 + 48);
              LOBYTE(v41) = 1;
              CcCopyReadEx(*(_QWORD *)(*v56 + 264), &v76, v57, v41, v62, v74 + 48, *(_QWORD *)(v74 + 152));
              v45 = (unsigned int)*v44;
              if ( (int)v45 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v45 < 0xFFFFFFED
                  && (_DWORD)v45 != -1073741802
                  && (unsigned int)(v45 + 2147483643) > 1
                  && (_DWORD)v45 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v45, 3413649LL);
                }
                ExRaiseStatus(*v44);
              }
              if ( v51 )
              {
                if ( a1 )
                {
                  v64 = 0;
                  for ( k = 0; ; ++k )
                  {
                    v64 = k;
                    if ( k >= 2 )
                      break;
                    if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(*v56 + 168) )
                      *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*v56 + 16));
              }
              v36 = v71;
              TxfReplaceDisplacedBytes(v62, v81 & 0xFFF, (unsigned __int16)v57, &v71[4 * ((unsigned int)v81 >> 12) + 9]);
              v72 |= v82;
              v39 = v57;
            }
            v37 += v39;
            v77 = v37;
            v38 -= v39;
            v58 = v38;
          }
          while ( v38 );
          DWORD2(v86) += MatchData - *v36;
          *(_QWORD *)&MatchData = *(_QWORD *)v36;
          ExAcquireFastMutex((PFAST_MUTEX)v34[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v34[32]);
        if ( v34[14] )
          break;
        v34 = (_QWORD *)v34[5];
        v67 = v34;
        v33 = v59;
      }
      while ( v34 );
      v31 = v78 + v53;
      v53 += v78;
      v47 = v52 == v59;
      v32 = v52 - v59;
      v52 -= v59;
    }
    while ( !v47 );
  }
  if ( (*(_DWORD *)(v15 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v15 + 488) = 0LL;
    if ( (*(_DWORD *)(v15 + 184) & 0x400000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v15 + 184), 0xFFBFFFFF);
    v10 = v54;
  }
  if ( v60 )
  {
    v48 = *(_QWORD *)(v60 + 168);
    if ( *(_WORD *)v48 != 1794 )
      v48 = *(_QWORD *)(v48 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
  }
  if ( v75 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v75);
  if ( (_DWORD)Size )
    memset(&v73[v10], 0, (unsigned int)Size);
  v49 = v74;
  *(_DWORD *)(v74 + 48) = 0;
  result = (unsigned int)(v10 + Size);
  *(_QWORD *)(v49 + 56) = result;
  return result;
}
