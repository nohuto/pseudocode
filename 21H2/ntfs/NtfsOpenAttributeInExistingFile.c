/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C0128B60
 * Callers:
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0056510 (TxfCurrentCommittedVersion.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromMemory @ 0x1C010251C (NtfsUpdateScbFromMemory.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0128A88 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C01298E0 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C0129C20 (NtfsCheckExistingFile.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     TxfDereferenceTxfScb @ 0x1C016F5C4 (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfScb @ 0x1C017DA5C (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025F8D0 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // edi
  char v14; // r12
  __int64 v15; // r9
  int v16; // eax
  __int16 v17; // dx
  __int16 v18; // ax
  __int16 v19; // cx
  __int64 result; // rax
  int v21; // ebx
  wchar_t *v22; // rcx
  char v23; // bl
  __int64 v24; // rbx
  __int64 v25; // rdx
  const UNICODE_STRING *v26; // rdi
  __int64 v27; // r10
  __int64 v28; // rcx
  const void **v29; // rbx
  unsigned __int8 v30; // al
  int v31; // r13d
  wchar_t *v32; // rcx
  __int64 v33; // rcx
  const void **TxfScb; // rax
  int v35; // r9d
  __int64 v36; // rdx
  __int64 v37; // r13
  __int64 v38; // rcx
  _QWORD *v39; // rax
  int v40; // eax
  unsigned int v41; // eax
  int v42; // r12d
  __int64 v43; // r13
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  int v47; // r12d
  __int64 v48; // rax
  __int64 v49; // rdi
  __int64 v50; // rdx
  char v51; // [rsp+61h] [rbp-187h]
  int v52; // [rsp+64h] [rbp-184h] BYREF
  int v53[2]; // [rsp+68h] [rbp-180h]
  int v54; // [rsp+70h] [rbp-178h]
  __int64 v55; // [rsp+78h] [rbp-170h]
  __int64 v56; // [rsp+80h] [rbp-168h]
  const void **v57; // [rsp+88h] [rbp-160h]
  PIRP Irp; // [rsp+90h] [rbp-158h]
  PVOID v59; // [rsp+98h] [rbp-150h]
  __int128 v60; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v61; // [rsp+B0h] [rbp-138h]
  __int128 v62; // [rsp+C0h] [rbp-128h]
  __int128 v63; // [rsp+D0h] [rbp-118h]
  __int128 v64; // [rsp+E0h] [rbp-108h]
  __int64 v65; // [rsp+F0h] [rbp-F8h]
  _BYTE v66[8]; // [rsp+100h] [rbp-E8h] BYREF
  __int64 v67; // [rsp+108h] [rbp-E0h]
  __int64 v68; // [rsp+110h] [rbp-D8h]
  __int64 v69; // [rsp+118h] [rbp-D0h]
  _OWORD v70[5]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v71; // [rsp+170h] [rbp-78h]
  __int128 v72; // [rsp+180h] [rbp-68h] BYREF
  __int128 v73; // [rsp+190h] [rbp-58h]
  __int64 v74; // [rsp+1A0h] [rbp-48h]

  v54 = a4;
  v56 = a3;
  Irp = a2;
  v9 = a5;
  v55 = a5;
  v67 = a5;
  v53[0] = a6;
  v68 = a8;
  v10 = 0;
  v11 = *(_QWORD *)(a8 + 96);
  v69 = v11;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v70, 0, sizeof(v70));
    v71 = 0LL;
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v70)
      && (v12 = *(unsigned __int16 *)(*(_QWORD *)&v70[0] + 20LL), *(_WORD *)(v12 + *(_QWORD *)&v70[0] + 2)) )
    {
      v13 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667812LL);
      v10 = -1073741790;
    }
    else
    {
      v13 = -1073741790;
    }
    NtfsCleanupAttributeContext(v12, v70);
    if ( v10 )
      return v10;
  }
  else
  {
    v13 = -1073741790;
  }
  v14 = *(_BYTE *)(*(_QWORD *)(a8 + 176) + 19LL);
  v15 = *(_QWORD *)(a8 + 184);
  v52 = 0;
  if ( !*(_QWORD *)(v11 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v11, 1LL, v15) )
  {
    v16 = *(_DWORD *)(v11 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v11, &v52, v66);
    LOWORD(v16) = v52;
  }
  if ( (v16 & 0x400) != 0 )
  {
    v17 = 0;
    if ( *(_WORD *)a5 != 8 || v53[0] != 160 || **(_QWORD **)(a5 + 8) != 0x30003300490024LL )
    {
      v18 = *(_WORD *)(a8 + 66);
      v19 = *(_WORD *)(a8 + 64);
      v17 = v18 + v19;
      if ( v18 )
      {
        v17 += 4;
      }
      else if ( v19 )
      {
        v17 += 2;
      }
    }
    result = NtfsGetReparsePointValue(a1, a8, (__int64)Irp, v11, v17, 1);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  v21 = v53[0];
  if ( v53[0] != 160 )
  {
    if ( *(_WORD *)a5
      || v53[0] != 128
      || (*(_DWORD *)(v11 + 4) & 0x100) != 0
      || TxfIsolatedOpenOfLockedFile(a1, a8, v53[0], v11) )
    {
      v29 = 0LL;
      v57 = 0LL;
      v51 = 0;
      v30 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              v53[0],
              (PCUNICODE_STRING)a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (__int64)&v60);
      v31 = v30;
      v52 = v30;
      if ( v30 && *(_WORD *)v55 )
      {
        v32 = *(wchar_t **)(v55 + 8);
        if ( v32 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
          memmove(v32, (const void *)(v60 + *(unsigned __int16 *)(v60 + 10)), *(unsigned __int16 *)v55);
        v31 = v52;
      }
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, v53[0], v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
        v51 = 1;
        if ( !(_BYTE)v31 )
          goto LABEL_79;
        TxfScb = (const void **)TxfCreateTxfScb(
                                  *(_QWORD *)(v11 + 96),
                                  *(_QWORD *)(v11 + 328),
                                  (unsigned int)v53[0],
                                  v55,
                                  1,
                                  0);
        v29 = TxfScb;
        v57 = TxfScb;
        if ( TxfScb )
        {
          v31 = (unsigned __int8)v31;
          if ( ((_BYTE)TxfScb[3] & 0x11) != 0 )
            v31 = 0;
          TxfDereferenceTxfScb(TxfScb);
          v29 = 0LL;
          v57 = 0LL;
        }
        if ( !(_BYTE)v31 )
        {
LABEL_79:
          v29 = (const void **)TxfCreateTxfScb(
                                 *(_QWORD *)(v11 + 96),
                                 *(_QWORD *)(v11 + 328),
                                 (unsigned int)v53[0],
                                 v55,
                                 1,
                                 1);
          v57 = v29;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
          v51 = 0;
          if ( v29 )
          {
            *(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v11, v53[0], v29 + 1, 0, (__int64)v29, 0LL);
            LOBYTE(v31) = 1;
            v52 = v31;
            TxfDereferenceTxfScb(v29);
            v33 = 0LL;
            v29 = 0LL;
            v57 = 0LL;
            v36 = *(_QWORD *)(a8 + 104);
            if ( (*(_DWORD *)(v36 + 184) & 0x20) == 0 )
            {
              v72 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              v37 = 0LL;
              v59 = 0LL;
              v38 = *(_QWORD *)(v36 + 512);
              if ( (*(_DWORD *)(v38 + 24) & 6) != 0 )
              {
                v39 = (_QWORD *)TxfCurrentCommittedVersion(v38, 0, 1);
                v59 = v39;
                if ( v39 )
                  v37 = v39[14];
                if ( v37 )
                {
                  v72 = *(_OWORD *)(v37 + 24);
                  *(_QWORD *)&v73 = *(_QWORD *)(v37 + 40);
                  *((_QWORD *)&v73 + 1) = *(_QWORD *)(v37 + 456);
                  LOBYTE(v74) = *(_BYTE *)(v37 + 446);
                  BYTE1(v74) = (*(_DWORD *)(v37 + 184) & 8) != 0;
                  WORD1(v74) = *(_WORD *)(v37 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), (__int64 *)&v72);
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 496LL) |= 0x200000u;
                v33 = (__int64)v59;
                if ( v59 )
                  TxfDereferenceTxfVscb(v59);
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v36, 0LL, v35);
              }
              LOBYTE(v31) = v52;
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v33, &v60);
      if ( v29 )
        TxfDereferenceTxfScb(v29);
      if ( v51 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
      if ( !(_BYTE)v31 )
      {
        if ( v14 == 1 || v14 == 4 )
        {
          v13 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 668556LL);
          return v13;
        }
        v42 = 0;
        v43 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v43 + 8) + 20LL) & 2) == 0 )
        {
          v42 = ~(unsigned __int8)*(_DWORD *)(v43 + 16) & 2;
          *(_DWORD *)(v43 + 16) |= 2u;
          v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v44 + 12) & 4) != 0 )
            *(_DWORD *)(v44 + 20) |= v42;
        }
        v45 = NtfsCheckExistingFile((PVOID)a1, a7, 2);
        v10 = v45;
        if ( v45 >= 0 && v45 != 871 )
        {
          v46 = *(_DWORD *)(v43 + 16);
          v47 = ~v42;
          if ( (v46 & 0x2000000) == 0 )
          {
            v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v48 + 20) &= v47;
            v46 = *(_DWORD *)(v43 + 16);
          }
          *(_DWORD *)(v43 + 16) = v46 & v47;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v53[0] == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v10 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668671LL);
            }
            else
            {
              v49 = v56;
              v10 = TxfOpenFileProcessing(
                      a1,
                      v11,
                      0LL,
                      v56,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                      a8,
                      0LL);
              if ( (v10 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v11, 0LL, 0LL, 0LL);
                v10 = NtfsOpenNewAttr(a1, (__int64)Irp, v49, v11, v54, (_WORD *)v55, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 668634LL);
            v10 = -1073741790;
          }
        }
        if ( !*(_QWORD *)(a8 + 104) )
          return v10;
        if ( (v10 & 0x80000000) == 0 )
        {
          v50 = *(_QWORD *)(a8 + 112);
          if ( v50 )
            NtfsUpdateFileTimestampsForChange(v11, v50, 0x400000LL);
        }
LABEL_105:
        *(_DWORD *)(a1 + 4) |= 4u;
        return v10;
      }
      v9 = v55;
      v21 = v53[0];
    }
    if ( ((v14 - 1) & 0xFD) == 0 )
    {
      v41 = NtfsOpenExistingAttr((PVOID)a1, Irp, v56, v9, v21, a7, 0, a8);
      v10 = v41;
      if ( v41 != 259 && v41 != 871 && *(_QWORD *)(a8 + 104) )
        *(_DWORD *)(a1 + 4) &= ~4u;
      return v10;
    }
    if ( (v14 & 0xFA) != 0 || v14 == 1 )
    {
      v10 = -1073741771;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 668545LL);
      return v10;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668536LL);
      return v10;
    }
    v40 = NtfsOverwriteAttr(a1, Irp, v54, v9, v21, a7, a8);
    v10 = v40;
    if ( v40 == 259 || v40 == 871 || !*(_QWORD *)(a8 + 104) )
      return v10;
    if ( v40 >= 0 )
      NtfsUpdateFileTimestampsForModification(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL), v11, *(_QWORD *)(a8 + 112));
    goto LABEL_105;
  }
  if ( *(wchar_t **)(v55 + 8) == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0 )
    goto LABEL_41;
  v23 = NtfsLookupInFileRecord(
          a1,
          v11,
          (_DWORD *)(v11 + 8),
          144,
          (PCUNICODE_STRING)v55,
          0LL,
          *(_BYTE *)(a8 + 156) & 0x20,
          0LL,
          0,
          (__int64)&v60);
  if ( v23 )
  {
    if ( *(_WORD *)v55 )
    {
      v22 = *(wchar_t **)(v55 + 8);
      if ( v22 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
        memmove(v22, (const void *)(v60 + *(unsigned __int16 *)(v60 + 10)), *(unsigned __int16 *)v55);
    }
  }
  NtfsCleanupAttributeContext((__int64)v22, &v60);
  if ( v23 )
  {
LABEL_41:
    if ( ((v14 - 1) & 0xFD) == 0 )
    {
      v24 = *(_QWORD *)(v11 + 328);
      *(_QWORD *)v53 = v24;
      if ( v24 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
        v25 = *(_QWORD *)(v24 + 24);
        if ( v25 && *(_QWORD *)(v25 + 232) != *(_QWORD *)(a8 + 184) )
          TxfReferenceTransactionForIsolation(a1);
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
      }
      v26 = (const UNICODE_STRING *)v55;
      v10 = NtfsOpenExistingAttr((PVOID)a1, Irp, v56, v55, 160, a7, 1, a8);
      if ( (v10 & 0x80000000) == 0
        && *(_QWORD *)(a8 + 136)
        && (*(_DWORD *)(v11 + 176) & 0x4000) != 0
        && !*(_DWORD *)(*(_QWORD *)(a8 + 104) + 704LL) )
      {
        v60 = 0LL;
        v61 = 0LL;
        v62 = 0LL;
        v63 = 0LL;
        v64 = 0LL;
        v65 = 0LL;
        if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 144, v26, 0LL, 0, 0LL, 0, (__int64)&v60) )
        {
          NtfsUpdateIndexScbFromAttribute(a1);
        }
        else
        {
          v27 = *(_QWORD *)(a8 + 104);
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(v27 + 168) + 8,
            668095,
            0,
            *(_QWORD *)(v27 + 168) + 8LL,
            *(_QWORD *)(v27 + 168),
            *(_DWORD *)(v27 + 240),
            *(_WORD *)(v27 + 248) >> 1,
            *(void **)(v27 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A31BFLL);
          v10 = -1073741566;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 668097LL);
        }
        NtfsCleanupAttributeContext(v28, &v60);
      }
      return v10;
    }
    if ( v56 != *(_QWORD *)(*(_QWORD *)(v11 + 96) + 240LL) )
      v13 = -1073741771;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v13, 667991LL);
      return v13;
    }
    return v13;
  }
  if ( v14 == 1 || v14 == 4 )
  {
    v13 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 667971LL);
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667975LL);
    return 3221225506LL;
  }
  return v13;
}
