/*
 * XREFs of NtfsCreateFcb @ 0x1C01253D0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C0056A20 (TxfIsNameVisibleInParent.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsBuildRelativeName @ 0x1C01629C0 (NtfsBuildRelativeName.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C0194C7C (NtfsInitializeSecurityFile.c)
 *     NtfsCreatePrerestartScb @ 0x1C019EB54 (NtfsCreatePrerestartScb.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0202F34 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C025ADD8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0270ABC (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002EB4C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsReferenceMftView @ 0x1C01252A0 (NtfsReferenceMftView.c)
 *     NtfsReleaseFcbTable @ 0x1C0125DE4 (NtfsReleaseFcbTable.c)
 *     TxfCreateTxfFcb @ 0x1C0125E10 (TxfCreateTxfFcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01473A8 (NtfsDeleteNonpagedFcb.c)
 *     NtfsDereferenceMftView @ 0x1C01583CC (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E3F4 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  char v8; // r12
  int *v9; // r14
  __int64 v10; // rsi
  char v11; // di
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // ecx
  _DWORD *PoolWithTag; // r13
  __int64 v20; // r15
  PVOID *v21; // rdx
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // rcx
  PSLIST_ENTRY v24; // rdi
  int v25; // eax
  int *v26; // rcx
  int v27; // edx
  __int64 TxfFcb; // rax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  int v31; // r12d
  __int64 v32; // rbx
  __int64 v33; // r8
  __int64 v34; // rcx
  int *v35; // r14
  PVOID *v36; // r14
  char v38; // [rsp+30h] [rbp-F8h]
  char v39; // [rsp+31h] [rbp-F7h]
  char v40; // [rsp+32h] [rbp-F6h]
  __int64 v41; // [rsp+38h] [rbp-F0h]
  _DWORD *v42; // [rsp+38h] [rbp-F0h]
  _DWORD *v43; // [rsp+40h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-E0h] BYREF
  int v45; // [rsp+4Ch] [rbp-DCh]
  int *v46; // [rsp+50h] [rbp-D8h]
  PVOID *v47; // [rsp+58h] [rbp-D0h]
  _SLIST_ENTRY *v48; // [rsp+60h] [rbp-C8h]
  int v49; // [rsp+68h] [rbp-C0h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-B8h] BYREF
  PVOID *v51; // [rsp+78h] [rbp-B0h]
  __int64 v52; // [rsp+80h] [rbp-A8h]
  __int64 v53; // [rsp+88h] [rbp-A0h]
  PSLIST_ENTRY v54; // [rsp+90h] [rbp-98h]
  __int128 v55; // [rsp+98h] [rbp-90h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-80h]
  _QWORD *v57; // [rsp+B0h] [rbp-78h]
  __int64 v58; // [rsp+B8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+C0h] [rbp-68h] BYREF
  _QWORD v60[2]; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v61[4]; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v65; // [rsp+148h] [rbp+20h] BYREF

  v65 = a4;
  v6 = a4;
  v7 = a2;
  v8 = a5;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v49 = 0;
  v40 = 0;
  v39 = 0;
  v54 = 0LL;
  v9 = &v49;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v41 = 0LL;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v38 = 1;
  v11 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v12 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v7 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v57 = v12;
    if ( !v12 )
      goto LABEL_27;
    v10 = v12[1];
    v41 = v10;
    v14 = *(_DWORD *)(v10 + 4);
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x2000000) != 0 )
      {
        v15 = *v9 | 2;
        *v9 = v15;
        if ( (v8 & 0x10) != 0 )
        {
          if ( (v8 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            *v9 |= 4u;
            v15 = *v9;
          }
          if ( (v8 & 0x40) != 0 )
          {
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
            *v9 |= 8u;
            v15 = *v9;
          }
          *v9 = v15 | 1;
          goto LABEL_96;
        }
        if ( (v8 & 4) != 0 )
        {
          v10 = 0LL;
          goto LABEL_96;
        }
        ++NtfsFailedDIPRemoved;
      }
      if ( !v11 )
      {
        v61[0] = 0LL;
        *(_QWORD *)&v61[0] = *(_QWORD *)(v10 + 8);
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1344LL), v61);
        LOBYTE(v16) = 1;
        NtfsDereferenceMftView(v7, v10 + 8, v16);
        *(_DWORD *)(v10 + 4) &= ~0x40u;
        v10 = 0LL;
        goto LABEL_32;
      }
      goto LABEL_17;
    }
    if ( !a3 || *(_QWORD *)(v10 + 320) )
    {
      *v9 |= 1u;
      goto LABEL_27;
    }
    if ( !v11 )
      break;
LABEL_17:
    NtfsReleaseFcbTable(v13, v7);
    ExAcquirePushLockExclusiveEx(v7 + 656, 0LL);
    v38 = 1;
    v11 = 0;
  }
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v17 = *(_QWORD *)(v10 + 320);
  if ( v17 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 36));
    v13 = *(_QWORD *)(v10 + 320);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 320));
  }
  *(_QWORD *)(v10 + 320) = a3;
  v6 = v65;
  *v9 |= 1u;
LABEL_27:
  if ( !v10 )
  {
LABEL_32:
    v52 = 0LL;
    NtfsReleaseFcbTable(v13, v7);
    v38 = 0;
    if ( v8 < 0 )
      goto LABEL_96;
    LODWORD(v47) = v8 & 2;
    v45 = v8 & 8;
    if ( (v8 & 1) != 0 || (unsigned int)v6 <= 8 && (v18 = 323, _bittest(&v18, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x160uLL, 0x6666744Eu);
      v43 = PoolWithTag;
      v20 = (__int64)PoolWithTag;
      v42 = PoolWithTag;
      memset(PoolWithTag, 0, 0x160uLL);
      if ( (v8 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231225LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231225LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v46 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v8 & 2) != 0 )
    {
      ++dword_1C00B0B14;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00B0B18;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0B30)(
                                  (unsigned int)dword_1C00B0B24,
                                  (unsigned int)dword_1C00B0B2C,
                                  (unsigned int)dword_1C00B0B28);
      }
      v43 = PoolWithTag;
      v20 = (__int64)PoolWithTag;
      v42 = PoolWithTag;
      memset(PoolWithTag, 0, 0x610uLL);
      v46 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++dword_1C00B0B94;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00B0B98;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0BB0)(
                                  (unsigned int)dword_1C00B0BA4,
                                  (unsigned int)dword_1C00B0BAC,
                                  (unsigned int)dword_1C00B0BA8);
      }
      v43 = PoolWithTag;
      v20 = (__int64)PoolWithTag;
      v42 = PoolWithTag;
      memset(PoolWithTag, 0, 0x550uLL);
      v46 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    v56 = v20;
    *(_DWORD *)v20 = 23070466;
    *(_QWORD *)(v20 + 56) = v20 + 48;
    *(_QWORD *)(v20 + 48) = v20 + 48;
    v53 = v20 + 96;
    *(_QWORD *)(v20 + 96) = a2;
    v21 = (PVOID *)(v20 + 320);
    v51 = (PVOID *)(v20 + 320);
    v22 = *(volatile signed __int32 **)(v20 + 320);
    v23 = a3;
    if ( v22 != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v22 = (volatile signed __int32 *)*v21;
        v6 = v65;
        v20 = (__int64)v42;
        PoolWithTag = v43;
      }
      if ( v22 )
      {
        _InterlockedDecrement(v22 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v21 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v21);
          v23 = a3;
          v21 = v51;
        }
        PoolWithTag = v43;
        v20 = (__int64)v42;
        v6 = v65;
      }
      *v21 = (PVOID)v23;
    }
    v51 = (PVOID *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = v6;
    *(_QWORD *)(v20 + 72) = v20 + 64;
    *(_QWORD *)(v20 + 64) = v20 + 64;
    *(_QWORD *)(v20 + 344) = 0LL;
    *(_QWORD *)(v20 + 200) = 0LL;
    *(_QWORD *)(v20 + 216) = 0LL;
    if ( (_DWORD)v47 )
    {
      ++dword_1C00B0F14;
      v24 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v24 )
      {
        ++dword_1C00B0F18;
        v24 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0F30)(
                              (unsigned int)dword_1C00B0F24,
                              (unsigned int)dword_1C00B0F2C,
                              (unsigned int)dword_1C00B0F28);
      }
      if ( !v24 )
      {
        v24 = 0LL;
        v48 = 0LL;
LABEL_67:
        *(_QWORD *)(v20 + 104) = v24;
        v54 = v24;
        if ( !v24 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231314LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231314LL);
        }
        NtfsReferenceMftView((struct _FAST_MUTEX *)a2, &v65);
        if ( v45 || (unsigned int)v6 < 0x10 )
        {
          v26 = v46;
          *v46 |= 0x10000100u;
          v25 = *v26;
        }
        else
        {
          v25 = *(_DWORD *)(v56 + 4);
          v26 = v46;
        }
        v27 = *(_DWORD *)(a2 + 24);
        if ( (v27 & 1) != 0 )
        {
          v25 |= 0x80u;
          *v26 = v25;
          v27 = *(_DWORD *)(a2 + 24);
        }
        if ( (v27 & 8) != 0 )
          *v26 = v25 | 0x8000000;
        *(_BYTE *)(v20 + 232) = -1;
        v47 = (PVOID *)(v20 + 328);
        TxfFcb = TxfCreateTxfFcb(*(_QWORD *)v53, 0, (unsigned int)&v65, *v26 & 0x400, 0, 1);
        *v47 = (PVOID)TxfFcb;
        v45 = v8 & 0x40;
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb(a1, v20, 0LL, 5);
          v39 = 1;
          *v9 |= 8u;
        }
        ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
        v29 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
        v57 = v29;
        v31 = v8 & 0x20;
        if ( v29 )
        {
          v10 = v29[1];
          v58 = v10;
          if ( v31 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            *v9 |= 4u;
            v20 = (__int64)v42;
            v10 = v58;
            PoolWithTag = v43;
            v24 = v48;
          }
          if ( v45 )
          {
            NtfsReleaseFcbEx(a1, v20, 1);
            v39 = 0;
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          }
          v40 = 1;
          *v9 |= 1u;
          v32 = a2;
          NtfsReleaseFcbTable(v30, a2);
          v38 = 0;
          v52 = v10;
        }
        else
        {
          v60[0] = v6;
          v60[1] = v20;
          RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v60, 0x10u, 0LL, NodeOrParent, SearchResult);
          *v46 |= 0x40u;
          if ( v31 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
            *v9 |= 4u;
            v20 = (__int64)v42;
            PoolWithTag = v43;
            v24 = v48;
          }
          NtfsReleaseFcbTable(v34, a2);
          v38 = 0;
          v10 = v20;
          v52 = v20;
          v32 = a2;
        }
        if ( v40 )
        {
          v35 = v46;
          if ( (*v46 & 0x40) != 0 )
          {
            v55 = 0LL;
            *(_QWORD *)&v55 = *v51;
            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v53 + 1344LL), &v55);
            *v35 &= ~0x40u;
          }
          v36 = v47;
          if ( *v47 )
          {
            TxfDereferenceTxfFcb(*v47);
            *v36 = 0LL;
          }
          LOBYTE(v33) = 1;
          NtfsDereferenceMftView(v32, &v65, v33);
          if ( v39 )
            NtfsReleaseFcbEx(a1, v20, 1);
          NtfsDeleteNonpagedFcb(v24);
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        v7 = a2;
        goto LABEL_96;
      }
      LODWORD(v24->Next) = 15730501;
    }
    else
    {
      ++dword_1C00B0D94;
      v24 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v24 )
      {
        ++dword_1C00B0D98;
        v24 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0DB0)(
                              (unsigned int)dword_1C00B0DA4,
                              (unsigned int)dword_1C00B0DAC,
                              (unsigned int)dword_1C00B0DA8);
      }
      if ( !v24 )
      {
        v24 = 0LL;
        v48 = 0LL;
        goto LABEL_67;
      }
      LODWORD(v24->Next) = 23070531;
    }
    WORD2(v24->Next) = 0;
    v48 = v24;
    goto LABEL_67;
  }
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v41;
  }
  if ( (v8 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_96:
  if ( v38 )
    NtfsReleaseFcbTable(v13, v7);
  return v10;
}
