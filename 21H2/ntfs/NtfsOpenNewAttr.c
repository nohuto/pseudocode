/*
 * XREFs of NtfsOpenNewAttr @ 0x1C0119D1C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        _WORD *a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        __int64 a11)
{
  char *v14; // rdi
  __int64 Scb; // rax
  __int64 *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int16 v19; // ax
  __int64 v20; // rcx
  int v21; // edi
  int v22; // r8d
  int v23; // r9d
  volatile signed __int32 *v24; // rax
  __int16 v25; // r9
  char v26; // al
  __int64 v27; // rdx
  __int16 v28; // ax
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // r8d
  int v32; // r8d
  signed __int64 v33; // r9
  bool v34; // zf
  signed __int64 v35; // r10
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // r9d
  signed __int64 v39; // r10
  signed __int64 v40; // r8
  bool v41; // zf
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  _DWORD v45[10]; // [rsp+0h] [rbp-138h] BYREF
  char v46; // [rsp+80h] [rbp-B8h]
  char v47; // [rsp+81h] [rbp-B7h] BYREF
  _BYTE v48[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v49; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v50; // [rsp+88h] [rbp-B0h]
  __int64 v51; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+98h] [rbp-A0h]
  char *v53; // [rsp+A0h] [rbp-98h]
  _DWORD *v54; // [rsp+A8h] [rbp-90h]
  PVOID v55[11]; // [rsp+B0h] [rbp-88h] BYREF

  v54 = v45;
  v47 = 1;
  v48[0] = 0;
  if ( *a6 <= 0x1FEu )
  {
    v14 = &v47;
    if ( a10 )
      v14 = a10;
    v53 = v14;
    memset(v55, 0, sizeof(v55));
    if ( (*(_DWORD *)(a1 + 428) & 2) != 0
      || (v49 = TxfOpenFileProcessing(a1, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
        goto LABEL_6;
    }
    else
    {
      local_unwind_0();
    }
    if ( (*(_DWORD *)(a4 + 176) & 0x4A00) != 0 )
    {
      v21 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 670304LL);
      v49 = -1073740646;
LABEL_108:
      if ( v55[2] )
        CcUnpinData(v55[2]);
      if ( v55[5] )
        CcUnpinData(v55[5]);
      if ( v55[9] )
        CcUnpinData(v55[9]);
      return (unsigned int)v21;
    }
LABEL_6:
    Scb = NtfsCreateScb(a1, a4, a7, (_DWORD)a6, 0, 0LL, (__int64)v48);
    v16 = (__int64 *)(a11 + 104);
    *(_QWORD *)(a11 + 104) = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v16 + 184), 0xFFFFFDD7);
    if ( (*(_DWORD *)(a4 + 176) & 0x4000) != 0 && (dword_1C00973B4 & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    v46 = 0;
    v17 = *(_QWORD *)(a2 + 88);
    v52 = v17;
    v18 = *(_QWORD *)(a11 + 224);
    if ( v18 )
    {
      v25 = *(_WORD *)(v18 + 2);
      if ( (v25 & 1) != 0
        || (v25 & 0x40) != 0
        && (*(_DWORD *)(v18 + 56) & 0x200) != 0
        && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
      {
        v26 = v46;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
          v26 = 1;
        v46 = v26;
      }
      if ( (v25 & 4) != 0 )
      {
        if ( *(_QWORD *)(v18 + 16) > v17 )
          v17 = *(_QWORD *)(v18 + 16);
        v52 = v17;
      }
    }
    if ( v46 )
      v19 = 0x8000;
    else
      v19 = 0;
    NtfsCreateAttribute(a1, a3, v17, (__int64)v14, 0, v19, 0LL);
    v20 = *(_QWORD *)(a11 + 224);
    if ( !v20 )
      goto LABEL_13;
    v27 = *(_QWORD *)(a11 + 224);
    if ( (*(_BYTE *)(v20 + 2) & 1) != 0 && v46 )
    {
      *(_WORD *)(v20 + 4) |= 1u;
      v27 = *(_QWORD *)(a11 + 224);
    }
    v28 = *(_WORD *)(v27 + 2);
    if ( (v28 & 4) == 0 )
      goto LABEL_13;
    v29 = *v16;
    v30 = *(_QWORD *)(v27 + 16);
    if ( *(_QWORD *)(*v16 + 24) < v30 )
    {
      if ( (v28 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226651LL, 670444LL);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 670444LL);
      }
      goto LABEL_13;
    }
    if ( v30 <= 0 )
    {
LABEL_99:
      *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
      v43 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v43 + 2) & 8) != 0 )
        *(_WORD *)(v43 + 4) |= 8u;
LABEL_13:
      *(_DWORD *)(a1 + 428) |= 4u;
      v21 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 176),
              *(_QWORD *)(a4 + 96),
              a3,
              a4,
              a5,
              (__int64)a6,
              a7,
              *(_DWORD *)(a4 + 20) == 0 ? 2 : 0,
              2,
              a8,
              a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
              0LL,
              a11 + 104,
              a11,
              a11 + 112);
      v49 = v21;
      if ( v21 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v16, 0LL);
        if ( (*(_DWORD *)(*v16 + 184) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*v16 + 184), 1u);
        FsRtlAcquireHeaderMutex(*v16 + 104, *v16 + 144);
        *(_DWORD *)(*v16 + 496) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v16 + 496) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v16 + 104, *v16 + 144);
        if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v50 = 0LL;
          v51 = 0LL;
          v51 = TxfWriteAttributeLogRecord(a1, a4, *(_DWORD *)(*v16 + 240), *(_DWORD *)v16 + 248, 0LL, 0, 1, 1, 17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a4,
            v22,
            v23,
            v45[8],
            0,
            ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
            (__int64)&v51,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v24 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v16 + 512), 0, 1);
          v50 = v24;
          if ( v24 )
          {
            _InterlockedOr(v24 + 2, 4u);
            v24 = v50;
          }
          if ( v24 )
            TxfDereferenceTxfVscb((PVOID)v24);
          *(_DWORD *)(*(_QWORD *)(*v16 + 512) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v21 = v49;
      }
      goto LABEL_108;
    }
    v31 = *(_DWORD *)(v29 + 184);
    if ( (v31 & 0x20000) == 0 || *(_QWORD *)(v29 + 32) >= v30 )
      goto LABEL_76;
    if ( v30 >= *(_QWORD *)(v29 + 448) )
      v30 = *(_QWORD *)(v29 + 448);
    if ( v30 <= *(_QWORD *)(v29 + 40) )
    {
LABEL_76:
      *(_QWORD *)(*v16 + 32) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
      *(_DWORD *)(a11 + 196) |= 2u;
      v36 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v36 + 2) & 8) == 0 || *(__int64 *)(v36 + 24) <= 0 )
      {
LABEL_98:
        NtfsWriteFileSizes(a1, *v16, 0LL, 1, *v53, 0);
        goto LABEL_99;
      }
      v37 = *v16;
      if ( (*(_DWORD *)(*v16 + 184) & 0x200) != 0 )
      {
        v37 = *v16;
        v36 = *(_QWORD *)(a11 + 224);
      }
      v38 = *(_DWORD *)(v37 + 184);
      if ( (v38 & 0x20000) == 0 )
      {
LABEL_96:
        *(_QWORD *)(*v16 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
        if ( !v46 )
          *(_DWORD *)(a11 + 196) |= 1u;
        goto LABEL_98;
      }
      v39 = *(_QWORD *)(v37 + 448);
      v40 = *(_QWORD *)(v36 + 24);
      if ( v39 >= v40 )
      {
        if ( *(_QWORD *)(v37 + 40) <= v40 )
          goto LABEL_96;
        if ( *(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v40 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v39 )
            goto LABEL_96;
          if ( (v38 & 0x200) != 0 )
          {
            v36 = *(_QWORD *)(a11 + 224);
            v37 = *v16;
          }
          v42 = (*(_QWORD *)(v36 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_95;
        }
        if ( (v38 & 0x200) == 0 )
        {
LABEL_94:
          v42 = *(_QWORD *)(v36 + 24);
LABEL_95:
          *(_QWORD *)(v37 + 448) = v42;
          goto LABEL_96;
        }
        v41 = v39 == v40;
      }
      else
      {
        v41 = (*(_DWORD *)(v37 + 184) & 0x200) == 0;
      }
      if ( !v41 )
      {
        v36 = *(_QWORD *)(a11 + 224);
        v37 = *v16;
      }
      goto LABEL_94;
    }
    if ( (v31 & 0x200) != 0 )
      v29 = *v16;
    v32 = *(_DWORD *)(v29 + 184);
    if ( (v32 & 0x20000) != 0 )
    {
      v33 = *(_QWORD *)(v29 + 448);
      if ( v33 < v30 )
      {
        v34 = (*(_DWORD *)(v29 + 184) & 0x200) == 0;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(v29 + 40) > v30 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) )
        {
          if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v32 & 0x200) != 0 && v33 != 0x7FFFFFFFFFFFFFFFLL )
              v29 = *v16;
            *(_QWORD *)(v29 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v35 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v33 )
            {
              if ( (v32 & 0x200) != 0 )
                v29 = *v16;
              *(_QWORD *)(v29 + 448) = v35;
            }
          }
          goto LABEL_75;
        }
        if ( (v32 & 0x200) == 0 )
          goto LABEL_74;
        v34 = v33 == v30;
LABEL_72:
        if ( !v34 )
          v29 = *v16;
LABEL_74:
        *(_QWORD *)(v29 + 448) = v30;
      }
    }
LABEL_75:
    *(_QWORD *)(*v16 + 40) = v30;
    goto LABEL_76;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 670249LL);
  return 3221225523LL;
}
