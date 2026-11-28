/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C025E048
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C025DECC (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsMoveMcb @ 0x1C004C9E8 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00D822C (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rax
  int v13; // r9d
  __int64 v14; // rdi
  PSLIST_ENTRY v15; // rax
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rbx
  PSLIST_ENTRY Scb; // r15
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // r9d
  __int16 *v24; // r10
  signed __int64 *v25; // rdx
  signed __int64 v26; // rcx
  int v27; // eax
  int v28; // r8d
  signed __int64 v29; // r9
  signed __int64 v30; // rcx
  unsigned __int64 v31; // rax
  signed __int64 v32; // r9
  signed __int64 *v33; // r11
  int v34; // r8d
  signed __int64 v35; // rcx
  signed __int64 v36; // r10
  bool v37; // zf
  signed __int64 v38; // r9
  PSLIST_ENTRY v39; // rax
  int v40; // edx
  __int64 v41; // rdx
  __int64 v42; // r8
  PSLIST_ENTRY i; // r13
  unsigned int Next; // r8d
  __int64 v45; // rdx
  char v46; // al
  __int64 v47; // rcx
  __int64 v48; // r9
  signed __int64 *v49; // rdx
  unsigned int *v50; // r15
  int v51; // r8d
  __int64 v52; // rcx
  __int64 *v53; // r11
  signed __int64 v54; // r9
  bool v55; // zf
  signed __int64 v56; // r10
  __int64 v57; // r8
  bool v58; // zf
  size_t Size; // [rsp+48h] [rbp-120h]
  size_t v60; // [rsp+58h] [rbp-110h]
  __int64 v61; // [rsp+88h] [rbp-E0h]
  PSLIST_ENTRY v62; // [rsp+88h] [rbp-E0h]
  PSLIST_ENTRY v63; // [rsp+98h] [rbp-D0h]
  UNICODE_STRING v64; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 *v66; // [rsp+B8h] [rbp-B0h]
  __int64 v67; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-A0h] BYREF
  PSLIST_ENTRY v69; // [rsp+D0h] [rbp-98h]
  __int64 v70[12]; // [rsp+E0h] [rbp-88h] BYREF
  char v71; // [rsp+188h] [rbp+20h]
  PSLIST_ENTRY v72; // [rsp+190h] [rbp+28h]

  v64 = 0LL;
  v8 = *a5;
  memset(v70, 0, 0x58uLL);
  v64.Buffer = (PWCH)(v8 + *(unsigned __int16 *)(v8 + 10));
  v64.Length = 2 * *(unsigned __int8 *)(v8 + 9);
  v64.MaximumLength = v64.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v64, 0LL, 0, 0LL, 0, (__int64)v70);
  v71 = v9;
  if ( *(_BYTE *)(v8 + 8) )
  {
    v68 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&v64,
        0LL,
        Size,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        0,
        v70);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v64, 0, 0LL, 0LL);
    v62 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    v14 = (__int64)Scb;
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v20);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v71 )
    {
      NtfsCleanupAttributeContext(v21, v70);
      memset(v70, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v70)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2653897,
          v22,
          (int *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EC9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653897LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653897LL);
      }
    }
    v63 = NtfsCreateScb(a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    v18 = (__int64)v63;
    v69 = v63;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v63, 0);
    if ( (*(_DWORD *)(&v63[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v63, v8, v23);
    NtfsSnapshotScb(a1, (__int64)v63);
    NtfsPreloadAllocationInternal(a1, (__int64)v63, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsMoveMcb((__int64)v63, (__int64)Scb);
    HIDWORD(Scb[27].Next) = HIDWORD(v63[27].Next);
    v24 = (__int16 *)&Scb[27].Next + 6;
    *((_WORD *)&Scb[27].Next + 6) = *((_WORD *)&v63[27].Next + 6);
    *((_BYTE *)&Scb[27].Next + 14) = *((_BYTE *)&v63[27].Next + 14);
    v25 = (signed __int64 *)&Scb[28];
    Scb[28].Next = v63[28].Next;
    *((_QWORD *)&Scb[28].Next + 1) = *((_QWORD *)&v63[28].Next + 1);
    v26 = *((_QWORD *)&v63[1].Next + 1);
    v27 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v27 & 0x20000) != 0 && *((_QWORD *)&Scb[1].Next + 1) > v26 && *v25 > v26 )
    {
      if ( (v27 & 0x200) != 0 )
      {
        v18 = (__int64)v63;
        v14 = (__int64)Scb;
      }
      *v25 = v26;
    }
    v66 = (__int64 *)(v14 + 24);
    *(_QWORD *)(v14 + 24) = v26;
    v28 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v28 & 0x200) != 0 )
    {
      v28 = *((_DWORD *)&Scb[11].Next + 2);
      v18 = (__int64)v63;
      v14 = (__int64)Scb;
    }
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = *v25;
      v30 = *(_QWORD *)(v18 + 40);
      if ( *v25 >= v30 )
      {
        if ( *(_QWORD *)(v14 + 40) <= v30 )
          goto LABEL_49;
        if ( !*(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v31 = *(_QWORD *)(v18 + 40);
          if ( (v28 & 0x200) != 0 && v29 != v30 )
          {
            v31 = *((_QWORD *)&v63[2].Next + 1);
            v14 = (__int64)Scb;
            v18 = (__int64)v63;
          }
        }
        else
        {
          if ( (__int64)((v30 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v29 )
            goto LABEL_49;
          if ( (v28 & 0x200) != 0 )
          {
            v30 = *((_QWORD *)&v63[2].Next + 1);
            v18 = (__int64)v63;
            v14 = (__int64)Scb;
          }
          v31 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        *v25 = v31;
      }
      else
      {
        if ( (v28 & 0x200) != 0 )
        {
          v30 = *((_QWORD *)&v63[2].Next + 1);
          v18 = (__int64)v63;
          v14 = (__int64)Scb;
        }
        *v25 = v30;
      }
    }
LABEL_49:
    v32 = *(_QWORD *)(v18 + 40);
    v33 = (signed __int64 *)(v14 + 40);
    *(_QWORD *)(v14 + 40) = v32;
    v34 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v34 & 0x20000) == 0 )
      goto LABEL_73;
    v35 = *(_QWORD *)(v18 + 32);
    if ( *(_QWORD *)(v14 + 32) >= v35 )
      goto LABEL_73;
    if ( v35 >= *v25 )
      v35 = *v25;
    if ( v35 <= v32 )
    {
LABEL_73:
      *(_QWORD *)(v14 + 32) = *(_QWORD *)(v18 + 32);
      if ( *v24 < 0 && (*(_DWORD *)(a3 + 176) & 0x200) == 0 )
      {
        v39 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v40 = ~*((_DWORD *)&v39[2].Next + 3) & 0x200;
        *((_DWORD *)&v39[2].Next + 3) |= v40;
        *((_DWORD *)&v39[2].Next + 2) |= v40 & *(_DWORD *)(a3 + 176);
        HIDWORD(v39->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) |= 0x200u;
        *(_DWORD *)(a3 + 184) |= 4u;
        *(_DWORD *)(a3 + 4) |= 0x10u;
        *(_DWORD *)(a1 + 16) |= 4u;
        v18 = (__int64)v63;
        v14 = (__int64)Scb;
      }
      v41 = *v66;
      if ( *v66 )
      {
        v67 = 0LL;
        v65 = 0LL;
        v65 = v41 >> *(_BYTE *)(*(_QWORD *)(v14 + 176) + 488LL);
        NtfsAddAttributeAllocation(a1, v14, v70, &v67, &v65, 0);
      }
      NtfsWriteFileSizes(a1, v14, 0LL, 1, 1, 1);
      NtfsDeleteAttributeAllocation(a1, v18, v42, (__int64)&v68, a5, 1);
      for ( i = v69; ; NtfsDeleteAttributeRecord(a1, *((_QWORD *)&i[10].Next + 1), 3, (__int64)a5) )
      {
        Next = (unsigned int)i[15].Next;
        v45 = *((_QWORD *)&i[10].Next + 1);
        if ( a5[5] )
        {
          LODWORD(v60) = 0;
          v46 = NtfsLookupExternalAttribute(
                  a1,
                  v45,
                  Next,
                  (PCUNICODE_STRING)(&i[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  v60,
                  (__int64)a5);
        }
        else
        {
          v46 = NtfsLookupInFileRecord(
                  a1,
                  v45,
                  0LL,
                  Next,
                  (PCUNICODE_STRING)(&i[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)a5);
        }
        if ( !v46 )
          break;
      }
      NtfsCleanupAttributeContext(v47, a5);
      memset(a5, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&i[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&i[10].Next + 1) + 8LL),
              *(_DWORD *)(v18 + 240),
              (PCUNICODE_STRING)(&i[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)a5)
        && (*(_DWORD *)(v18 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2654055,
          v48,
          (int *)(*(_QWORD *)(v18 + 168) + 8LL),
          *(_QWORD *)(v18 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F67LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2654055LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v18 + 168) + 8, *(_QWORD *)(v18 + 168), 2654055LL);
      }
      v49 = (signed __int64 *)(v18 + 448);
      *(_QWORD *)(v18 + 448) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
      v50 = (unsigned int *)(v18 + 184);
      v51 = *(_DWORD *)(v18 + 184);
      if ( (v51 & 0x20000) == 0 || *(__int64 *)(v18 + 32) >= 0 )
        goto LABEL_112;
      v52 = 0LL;
      if ( *v49 <= 0 )
        v52 = *v49;
      v53 = (__int64 *)(v18 + 40);
      if ( v52 <= *(_QWORD *)(v18 + 40) )
        goto LABEL_112;
      if ( (v51 & 0x200) != 0 )
      {
        v51 = *((_DWORD *)&i[11].Next + 2);
        v18 = (__int64)v63;
        v14 = (__int64)v62;
      }
      if ( (v51 & 0x20000) != 0 )
      {
        v54 = *v49;
        if ( *v49 < v52 )
        {
          v55 = (v51 & 0x200) == 0;
          goto LABEL_108;
        }
        if ( *v53 > v52 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v56 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v56 < v54 )
            {
              if ( (v51 & 0x200) != 0 )
              {
                v18 = (__int64)v63;
                v14 = (__int64)v62;
              }
              *v49 = v56;
            }
            goto LABEL_111;
          }
          if ( (v51 & 0x200) == 0 )
            goto LABEL_110;
          v55 = v54 == v52;
LABEL_108:
          if ( !v55 )
          {
            v18 = (__int64)v63;
            v14 = (__int64)v62;
          }
LABEL_110:
          *v49 = v52;
        }
      }
LABEL_111:
      *v53 = v52;
LABEL_112:
      *(_QWORD *)(v18 + 32) = 0LL;
      v16 = *v50;
      if ( (v16 & 0x200) != 0 )
      {
        v16 = *((unsigned int *)&i[11].Next + 2);
        v18 = (__int64)v63;
        v14 = (__int64)v62;
      }
      if ( (v16 & 0x20000) == 0 )
        goto LABEL_125;
      v57 = *v49;
      if ( *v49 < 0 )
        goto LABEL_119;
      if ( *(__int64 *)(v18 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) )
        {
          if ( (v16 & 0x200) == 0 )
          {
LABEL_124:
            *v49 = 0LL;
            goto LABEL_125;
          }
          v58 = v57 == 0;
LABEL_122:
          if ( !v58 )
          {
            v18 = (__int64)v63;
            v14 = (__int64)v62;
          }
          goto LABEL_124;
        }
        if ( v57 > 0 )
        {
LABEL_119:
          v58 = (v16 & 0x200) == 0;
          goto LABEL_122;
        }
      }
LABEL_125:
      *(_QWORD *)(v18 + 40) = 0LL;
      *(_QWORD *)(v18 + 456) = 0LL;
      goto LABEL_126;
    }
    if ( (v34 & 0x200) != 0 )
    {
      v34 = *((_DWORD *)&Scb[11].Next + 2);
      v18 = (__int64)v63;
      v14 = (__int64)Scb;
    }
    if ( (v34 & 0x20000) == 0 )
    {
LABEL_72:
      *v33 = v35;
      goto LABEL_73;
    }
    v36 = *v25;
    if ( *v25 >= v35 )
    {
      if ( *v33 <= v35 )
      {
LABEL_71:
        v24 = (__int16 *)&Scb[27].Next + 6;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v36 )
        {
          if ( (v34 & 0x200) != 0 )
          {
            v18 = (__int64)v63;
            v14 = (__int64)Scb;
          }
          *v25 = v38;
        }
        goto LABEL_71;
      }
      if ( (v34 & 0x200) == 0 )
      {
LABEL_70:
        *v25 = v35;
        goto LABEL_71;
      }
      v37 = v36 == v35;
    }
    else
    {
      v37 = (v34 & 0x200) == 0;
    }
    if ( !v37 )
    {
      v18 = (__int64)v63;
      v14 = (__int64)Scb;
    }
    goto LABEL_70;
  }
  if ( v9 )
  {
    NtfsChangeAttributeValue(
      a1,
      a3,
      0,
      (char *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      1,
      1,
      0,
      1,
      v70);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v70);
    memset(v70, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)v8,
      &v64,
      (void *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      *(_WORD *)(v8 + 12),
      0LL,
      1,
      (PVOID *)v70);
    NtfsCleanupAttributeContext(v11, v70);
    memset(v70, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v64, 0LL, 0, 0LL, 0, (__int64)v70);
  }
  NtfsChangeAttributeValue(a1, a2, 0, 0LL, 0, 1, 1, 0, 1, a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v64, 0, 0LL, 0LL);
  v14 = (__int64)v12;
  v61 = (__int64)v12;
  if ( v12 )
  {
    if ( (*(_DWORD *)(&v12[11].Next + 1) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
    v14 = (__int64)v12;
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx(a1, v61, 0);
    NtfsSnapshotScb(a1, v61);
  }
  v15 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&v64, 1, 0LL, 0LL);
  v18 = (__int64)v15;
  v72 = v15;
  if ( v15 )
  {
    if ( (*(_DWORD *)(&v15[11].Next + 1) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v15[11].Next + 2, 0xFFFFFDDF);
    v18 = (__int64)v15;
    NtfsUpdateScbFromAttribute(a1, (__int64)v15, v8, v17);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v72, 0);
    NtfsSnapshotScb(a1, (__int64)v72);
    v14 = v61;
  }
LABEL_126:
  if ( v18 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, v18, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v18 + 264), (struct _CC_FILE_SIZES *)(v18 + 24), v18);
    }
    NtfsWriteFileSizes(a1, v18, 0LL, 0, 1, 1);
  }
  if ( v14 && *(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
  }
  NtfsCleanupAttributeContext(v16, v70);
}
