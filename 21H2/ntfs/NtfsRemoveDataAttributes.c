/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C01411B0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0143814 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C017D57C (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  char v10; // al
  PSLIST_ENTRY Scb; // rax
  __int64 v12; // rbx
  __int64 Next; // rcx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  int v17; // eax
  int v18; // esi
  __int16 v19; // si
  int v20; // r8d
  int v21; // r9d
  PSLIST_ENTRY v22; // rax
  int v23; // edx
  int *v24; // r15
  int *v25; // r11
  int v26; // eax
  _QWORD *v27; // rcx
  int v28; // edx
  signed __int64 *v29; // r8
  signed __int64 v30; // rcx
  signed __int64 *v31; // rsi
  signed __int64 v32; // r10
  bool v33; // zf
  signed __int64 v34; // r9
  int v35; // ecx
  _QWORD *v36; // rdx
  __int64 v37; // r8
  bool v38; // zf
  int v39; // eax
  SECTION_OBJECT_POINTERS *v40; // rcx
  int v41; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+38h] [rbp-110h]
  char v43; // [rsp+70h] [rbp-D8h]
  PSLIST_ENTRY v44; // [rsp+78h] [rbp-D0h]
  int v45; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v46; // [rsp+88h] [rbp-C0h]
  __int64 v47; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v48; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-A0h]
  __int64 v50; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v51[12]; // [rsp+C0h] [rbp-88h] BYREF

  memset(v51, 0, 0x58uLL);
  v48 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v10 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
  while ( v10 )
  {
    v49 = v51[0];
    if ( *(_BYTE *)(v51[0] + 9) )
    {
      v46 = 0LL;
      v43 = 0;
      *((_QWORD *)&v48 + 1) = v51[0] + *(unsigned __int16 *)(v51[0] + 10);
      LOWORD(v48) = 2 * *(unsigned __int8 *)(v51[0] + 9);
      WORD1(v48) = v48;
      Scb = NtfsCreateScb(a1, a3, 128, (const void **)&v48, 0, 0LL, 0LL);
      v12 = (__int64)Scb;
      v44 = Scb;
      if ( !*(_QWORD *)(a2 + 184)
        || (Next = (__int64)Scb[32].Next) != 0
        && (v14 = (_DWORD *)TxfCurrentWritableVersion(Next, 0, 1), (v46 = v14) != 0LL)
        && ((v15 = *(_QWORD *)(v12 + 512), *(_DWORD *)(v15 + 36))
         || (v14[2] & 4) != 0
         || (*(_DWORD *)(v15 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v12 + 192) )
        {
          if ( (*(_DWORD *)(v12 + 184) & 2) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v12 + 184), 2u);
          v12 = (__int64)v44;
        }
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, v12, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v12, v51, 1);
        v43 = 1;
      }
      if ( v46 )
        TxfDereferenceTxfVscb(v46);
      if ( !*(_DWORD *)(v12 + 192) || v43 )
      {
        v16 = v49;
        if ( (*(_WORD *)(v49 + 12) & 0x4000) != 0 )
        {
          if ( qword_1C0097430 )
          {
            v50 = 0LL;
            v45 = 0;
            if ( (int)qword_1C0097430(a1, a3, v12 + 248, &v45, &v50) >= 0 && (unsigned int)(v45 - 1) <= 1 )
            {
              if ( !qword_1C0097440 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 672933LL);
                NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 672933LL);
              }
              v17 = qword_1C0097440(a1, a3);
              v18 = v17;
              if ( v17 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v17 < 0xFFFFFFED
                  && v17 != -1073741802
                  && (unsigned int)(v17 + 2147483643) > 1
                  && v17 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 672925LL);
                }
                NtfsRaiseStatusInternal(a1, v18, 0, 0, 672925LL);
              }
            }
          }
        }
        v19 = *(_WORD *)(v16 + 12) >> 15;
        NtfsDeleteAttributeRecord(a1, a3, 15, (__int64)v51);
        if ( v43 )
        {
          v47 = 0LL;
          v47 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v12 + 240), (int)v12 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v20,
            v21,
            v41,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v47,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (_BYTE)v19 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
        {
          v22 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
          v23 = ~(unsigned __int16)*((_DWORD *)&v22[2].Next + 3) & 0x200;
          *((_DWORD *)&v22[2].Next + 3) |= v23;
          *((_DWORD *)&v22[2].Next + 2) |= *(_DWORD *)(a3 + 176) & v23;
          HIDWORD(v22->Next) |= 0x10u;
          *(_DWORD *)(a3 + 176) &= ~0x200u;
          *(_DWORD *)(a3 + 184) |= 4u;
          NtfsUpdateStandardInformation(a1, a3, 0LL);
          v12 = (__int64)v44;
          NtfsPostUsnChangeWithOverrideOption(a1, (_DWORD)v44, 0LL, 0LL, 0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v12 + 248) && *(_DWORD *)(v12 + 240) == 128 )
          NtfsReportDirNotify(
            a1,
            a4,
            *(_QWORD *)(a3 + 96),
            (unsigned __int16 *)(a5 + 88),
            a6,
            v12 + 248,
            512,
            7,
            0LL,
            0LL);
        v24 = (int *)(v12 + 496);
        if ( *(_BYTE *)(v12 + 444) != 0 || (*(_BYTE *)(v12 + 496) & 1) != 0 )
          *(_QWORD *)(v12 + 448) = 0LL;
        v25 = (int *)(v12 + 184);
        v26 = *(_DWORD *)(v12 + 184);
        if ( (v26 & 0x20000) != 0 && *(__int64 *)(v12 + 24) > 0 )
        {
          v27 = (_QWORD *)(v12 + 448);
          if ( *(__int64 *)(v12 + 448) > 0 )
          {
            if ( (v26 & 0x200) != 0 )
              v12 = (__int64)v44;
            *v27 = 0LL;
          }
        }
        *(_QWORD *)(v12 + 24) = 0LL;
        v28 = *v25;
        if ( (*v25 & 0x20000) != 0 && *(__int64 *)(v12 + 32) < 0 )
        {
          v29 = (signed __int64 *)(v12 + 448);
          v30 = 0LL;
          if ( *(__int64 *)(v12 + 448) <= 0 )
            v30 = *(_QWORD *)(v12 + 448);
          v31 = (signed __int64 *)(v12 + 40);
          if ( v30 > *(_QWORD *)(v12 + 40) )
          {
            if ( (v28 & 0x200) != 0 )
            {
              v28 = *v25;
              v12 = (__int64)v44;
            }
            if ( (v28 & 0x20000) != 0 )
            {
              v32 = *v29;
              if ( *v29 < v30 )
              {
                v33 = (v28 & 0x200) == 0;
LABEL_75:
                if ( !v33 )
                  v12 = (__int64)v44;
                goto LABEL_77;
              }
              if ( *v31 > v30 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v28 & 0x200) != 0 )
                  {
                    v33 = v32 == v30;
                    goto LABEL_75;
                  }
LABEL_77:
                  *v29 = v30;
                }
                else
                {
                  v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v34 < v32 )
                  {
                    if ( (v28 & 0x200) != 0 )
                      v12 = (__int64)v44;
                    *v29 = v34;
                  }
                }
              }
            }
            *v31 = v30;
          }
        }
        *(_QWORD *)(v12 + 32) = 0LL;
        v35 = *v25;
        if ( (*v25 & 0x200) != 0 )
        {
          v35 = *v25;
          v12 = (__int64)v44;
        }
        if ( (v35 & 0x20000) != 0 )
        {
          v36 = (_QWORD *)(v12 + 448);
          v37 = *(_QWORD *)(v12 + 448);
          if ( v37 < 0 )
            goto LABEL_86;
          if ( *(__int64 *)(v12 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
            {
              if ( v37 > 0 )
              {
LABEL_86:
                v38 = (v35 & 0x200) == 0;
LABEL_89:
                if ( !v38 )
                  v12 = (__int64)v44;
                goto LABEL_91;
              }
            }
            else
            {
              if ( (v35 & 0x200) != 0 )
              {
                v38 = v37 == 0;
                goto LABEL_89;
              }
LABEL_91:
              *v36 = 0LL;
            }
          }
        }
        *(_QWORD *)(v12 + 40) = 0LL;
        *(_DWORD *)(v12 + 240) = 0;
        v39 = *v24;
        if ( v43 )
        {
          *v24 = v39 | 0x200000;
          *(_DWORD *)(*(_QWORD *)(v12 + 512) + 24LL) |= 2u;
        }
        else
        {
          *v24 = v39 | 0x40;
        }
        v40 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v12 + 272) + 16LL);
        if ( v40->DataSectionObject )
          MmForceSectionClosed(v40, 1u);
      }
    }
    if ( v51[5] )
    {
      LODWORD(Size) = 0;
      v10 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v51);
    }
    else
    {
      v10 = NtfsLookupInFileRecord(a1, a3, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
    }
  }
  if ( v51[2] )
  {
    CcUnpinData((PVOID)v51[2]);
    v51[2] = 0LL;
  }
  if ( v51[5] )
  {
    CcUnpinData((PVOID)v51[5]);
    v51[5] = 0LL;
  }
  if ( v51[9] )
    CcUnpinData((PVOID)v51[9]);
}
