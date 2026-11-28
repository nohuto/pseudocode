/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00E0CB8
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E5D70 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsGetQueryFileName @ 0x1C0002F10 (NtfsGetQueryFileName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E2BF0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C015EB14 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0160340 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FFD38 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C02666C0 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        unsigned __int16 **a7,
        __int64 a8,
        __int64 a9)
{
  char v13; // di
  PSLIST_ENTRY v14; // r15
  char v15; // r15
  __int64 v16; // r13
  bool v17; // r12
  __int64 v18; // rax
  char v19; // r9
  __int64 v20; // r11
  char v21; // r15
  unsigned __int16 *v22; // rdx
  void *v23; // rcx
  unsigned __int16 *v24; // rax
  char NextIndexEntry; // r15
  __int64 v26; // r12
  bool v27; // zf
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // r8
  unsigned __int8 (__fastcall *v32)(PCWCH, __int64, __int64, __int64); // r10
  __int64 OtherFileName; // r12
  __int64 QueryFileName; // rdx
  __int64 v35; // r9
  char IsEqual; // al
  __int64 v37; // rax
  char v38; // al
  int v39; // r9d
  char v40; // r15
  __int64 v41; // rax
  ULONG v42; // edx
  char v43; // r8
  char v44; // r9
  __int64 v46; // rax
  char v47; // [rsp+28h] [rbp-260h]
  __int64 v48; // [rsp+28h] [rbp-260h]
  int NextFlag; // [rsp+38h] [rbp-250h]
  int v50; // [rsp+50h] [rbp-238h]
  char v51; // [rsp+62h] [rbp-226h]
  char v52; // [rsp+63h] [rbp-225h]
  _BYTE v53[11]; // [rsp+65h] [rbp-223h] BYREF
  __int64 v54; // [rsp+70h] [rbp-218h] BYREF
  __int64 v55; // [rsp+78h] [rbp-210h]
  PCWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 v57; // [rsp+88h] [rbp-200h]
  __int64 v58; // [rsp+90h] [rbp-1F8h]
  __int64 v59; // [rsp+98h] [rbp-1F0h]
  __int64 v60; // [rsp+A0h] [rbp-1E8h]
  __int64 v61; // [rsp+A8h] [rbp-1E0h]
  __int64 v62; // [rsp+B0h] [rbp-1D8h] BYREF
  unsigned __int16 **v63; // [rsp+B8h] [rbp-1D0h]
  __int64 v64; // [rsp+C0h] [rbp-1C8h]
  __int64 v65[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v55 = a4;
  v60 = a1;
  v58 = a2;
  v64 = a3;
  v63 = a7;
  v61 = a8;
  v57 = a9;
  *(_QWORD *)&v53[3] = 0LL;
  memset(v65, 0, sizeof(v65));
  LODWORD(v54) = 0;
  v53[0] = 0;
  UpcaseTable = *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL);
  v51 = 0;
  v52 = 0;
  if ( *(_QWORD *)(a2 + 136) )
  {
    NtfsReinitializeIndexContext(a1);
    v13 = 1;
    v15 = a5;
  }
  else
  {
    v13 = 1;
    ++dword_1C00B0454;
    v14 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v14 )
    {
      ++dword_1C00B0458;
      v14 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0470)(
                            (unsigned int)dword_1C00B0464,
                            (unsigned int)dword_1C00B046C,
                            (unsigned int)dword_1C00B0468);
    }
    *(_QWORD *)(a2 + 136) = v14;
    memset(&v14[5].Next + 1, 0, 0x118uLL);
    memset(v14, 0, 0x58uLL);
    v14[6].Next = v14 + 7;
    *((_WORD *)&v14[20].Next + 4) = 3;
    v52 = 1;
    v15 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v16 = *(_QWORD *)(a2 + 136);
  v59 = v16;
  FindFirstIndexEntry(a1, a3, a4, v16);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v17 = 1;
    v53[1] = 1;
  }
  else
  {
    v17 = ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 656)])(a4) != 0;
    v53[1] = v17;
  }
  v18 = *(_QWORD *)(a2 + 80);
  if ( v18 )
  {
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v52 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, v15, v16, 0, 0LL);
    *(_QWORD *)&v53[3] = 0LL;
    if ( NextIndexEntry )
      *(_QWORD *)&v53[3] = *(_QWORD *)(*(_QWORD *)(v16 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v47 = v17;
      v26 = v55;
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          a1,
                                          *(_QWORD *)(a1 + 392),
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          v55,
                                          v47,
                                          a5,
                                          0,
                                          (__int64)&v53[3],
                                          (__int64)&v54,
                                          v57)
                    && !(_DWORD)v54;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
    }
    else
    {
      v26 = v55;
    }
    v27 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_40;
    if ( v26 != *(_QWORD *)(a2 + 168) + 16LL
      && *(_QWORD *)(a3 + 656) == 1LL
      && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)&v53[3] + 81LL) & 3) - 1) <= 1u )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&v53[3] + 81LL) & 2) != 0
        || (v29 = NtfsGetQueryFileName(a2), LOBYTE(v30) = a5, !v32(UpcaseTable, v29, v31, v30)) )
      {
        v62 = **(_QWORD **)&v53[3];
        memset(v65, 0, sizeof(v65));
        v65[12] = (__int64)&v65[14];
        LOWORD(v65[41]) = 3;
        v51 = 1;
        OtherFileName = NtfsRetrieveOtherFileName(a1, (__int64)v65, v61, (__int64)v53, 0LL);
        NextIndexEntry = OtherFileName != 0;
        if ( !OtherFileName )
        {
          if ( v53[0] )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313147LL);
          v27 = OtherFileName == 0;
          goto LABEL_40;
        }
        QueryFileName = NtfsGetQueryFileName(a2);
        LOBYTE(v35) = a5;
        if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
          IsEqual = NtfsFileNameIsInExpression(UpcaseTable, QueryFileName, OtherFileName, v35);
        else
          IsEqual = NtfsFileNameIsEqual(UpcaseTable);
        if ( IsEqual )
        {
          NtfsReinitializeIndexContext(a1);
          FindFirstIndexEntry(a1, a3, OtherFileName, v16);
          v37 = *(_QWORD *)(a2 + 80);
          if ( v37 )
          {
            *(_QWORD *)(v37 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          v38 = FindNextIndexEntry(a1, a3, 0, v16, 0, 0LL);
          v40 = v38;
          if ( *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)&v53[3] = 0LL;
            if ( v38 )
              *(_QWORD *)&v53[3] = *(_QWORD *)(*(_QWORD *)(v16 + 304) + 24LL);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
            v40 = TxfFilterDirectoryQuery(
                    a1,
                    *(_QWORD *)(a1 + 392),
                    *(_QWORD *)(a3 + 512),
                    a2,
                    OtherFileName,
                    0,
                    0,
                    0,
                    (__int64)&v53[3],
                    (__int64)&v54,
                    v57);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
          }
          v27 = v40 == 0;
          if ( !v40 )
          {
            LOBYTE(NextFlag) = *(_WORD *)(a3 + 248) >> 1;
            NtfsAttachCorruption_Connect(
              a1,
              *(_DWORD *)(a3 + 168) + 8,
              1313254,
              v39,
              *(_QWORD *)(a3 + 168) + 8LL,
              v48,
              *(_DWORD *)(a3 + 240),
              NextFlag,
              *(void **)(a3 + 256),
              *(_QWORD *)(a3 + 168) + 8LL,
              v50,
              (__int64)&v62);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409E6LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1313254LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313254LL);
          }
          goto LABEL_40;
        }
      }
    }
    v27 = NextIndexEntry == 0;
LABEL_40:
    a6 = !v27;
    goto LABEL_13;
  }
  if ( v17 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v16 = v59;
  }
LABEL_13:
  LODWORD(v54) = 0;
  do
  {
    v53[2] = 0;
    if ( a6 )
    {
      v28 = *(_QWORD *)(a2 + 80);
      if ( v28 )
      {
        a6 = *(_BYTE *)(v28 + 48);
        v53[2] = *(_BYTE *)(v28 + 49);
      }
    }
    NtfsGetQueryFileName(a2);
    v21 = FindNextIndexEntry(a1, a3, v19, v16, a6, v20);
    v22 = 0LL;
    *(_QWORD *)&v53[3] = 0LL;
    if ( v21 )
    {
      v22 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 304) + 24LL);
      *(_QWORD *)&v53[3] = v22;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v41 = NtfsGetQueryFileName(a2);
      v21 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v41,
              v43,
              v44,
              v42,
              (__int64)&v53[3],
              (__int64)&v54,
              v57);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v22 = *(unsigned __int16 **)&v53[3];
    }
    a6 = 1;
  }
  while ( (_DWORD)v54 );
  if ( v21 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v22[4] )
    {
      v23 = *(void **)(a2 + 168);
      if ( v23 )
      {
        ExFreePoolWithTag(v23, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v22 = *(unsigned __int16 **)&v53[3];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22[4] + 16LL, 0x4946744Eu);
      v22 = *(unsigned __int16 **)&v53[3];
      *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(*(_QWORD *)&v53[3] + 8LL) + 16;
    }
    v24 = *(unsigned __int16 **)(a2 + 168);
    if ( v22 != v24 )
    {
      memmove(*(void **)(a2 + 168), v22, v22[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v24 = *(unsigned __int16 **)(a2 + 168);
    }
    *v63 = v24;
  }
  else
  {
    v13 = 0;
  }
  if ( v51 )
    NtfsCleanupIndexContext(a1, (__int64)v65);
  if ( !v13 )
  {
    v46 = *(_QWORD *)(a2 + 168);
    if ( v46 )
      *(_WORD *)(v46 + 8) = 0;
  }
  return v13;
}
