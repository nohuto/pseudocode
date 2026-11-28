/*
 * XREFs of NtfsRemoveLink @ 0x1C0138708
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     TxfRemoveLink @ 0x1C01749C4 (TxfRemoveLink.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E07F0 (NtfsDeleteIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011B0B4 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C0125DE4 (NtfsReleaseFcbTable.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C013C70C (NtfsGetObjectIdExtendedInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C020043C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  __int64 v17; // rax
  char v18; // r14
  __int64 v19; // rcx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // al
  int v25; // edx
  int v26; // r9d
  PVOID v27; // r14
  __int64 v28; // rsi
  __int64 v29; // rcx
  int v30; // [rsp+20h] [rbp-178h]
  int v31; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v33; // [rsp+70h] [rbp-128h] BYREF
  char v34; // [rsp+71h] [rbp-127h] BYREF
  __int16 v35; // [rsp+74h] [rbp-124h] BYREF
  int v36[2]; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v38; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v39[2]; // [rsp+90h] [rbp-108h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-F8h]
  __int64 v41; // [rsp+B0h] [rbp-E8h]
  __int64 v42; // [rsp+B8h] [rbp-E0h]
  __int64 v43[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v44[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v43, 0, 0x58uLL);
  memset(v44, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209640, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332E8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209640LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209640LL);
  }
  while ( 1 )
  {
    v11 = v43[0] + *(unsigned __int16 *)(v43[0] + 20);
    v41 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      *(_QWORD *)v36 = *(unsigned __int8 *)(v11 + 64);
      v12 = 2LL * (unsigned int)v36[0];
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v43[5] )
    {
      LODWORD(Size) = 0;
      v24 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v43);
    }
    else
    {
      v24 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
    }
    if ( !v24 )
    {
      v39[0] = 1LL;
      v39[1] = a3;
      v40 = (unsigned __int64)a4;
      *(_QWORD *)v36 = 0LL;
      P = 0LL;
      v35 = 0;
      v34 = 0;
      v33 = 0;
      if ( (unsigned __int8)NtfsGetIndexEntryValueFromHint(
                              a1,
                              (unsigned int)v39,
                              (unsigned int)v36,
                              (unsigned int)&v34,
                              (__int64)&P,
                              (__int64)&v35,
                              (__int64)&v33) )
      {
        v27 = P;
        v28 = *(_QWORD *)v36;
        NtfsAttachCorruption_IndexEntry(a1, v25, 209687, v26, v36[0], v35, P);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033317LL);
        if ( v33 )
          ExFreePoolWithTag(v27, 0);
        if ( v34 )
        {
          v38 = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 8LL);
          NtfsAcquireFcbTableShared(v38, *(_QWORD *)(a1 + 96));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 168) + 28LL));
          NtfsReleaseFcbTable(v29, *(_QWORD *)(a1 + 96));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209687LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&v38, 0, 209687LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209687LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *(_QWORD *)(*(_QWORD *)v36 + 168LL) + 8,
          *(_QWORD *)(*(_QWORD *)v36 + 168LL),
          209687LL);
      }
      v42 = 0x4000033317LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 209687, 0, v31);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033317LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209687LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209687LL);
    }
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v12);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) >= v12 )
      {
        v16 = v36[0];
      }
      else
      {
        v14 = *(void **)(a5 + 24);
        if ( v14 == (void *)(a5 + 56) )
        {
          v15 = v36[0];
        }
        else
        {
          ExFreePoolWithTag(v14, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v15 = *(_BYTE *)(v11 + 64);
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v15, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
        v16 = *(_BYTE *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * v16);
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 )
  {
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v44) )
    {
      v17 = v44[0];
      if ( *(_DWORD *)(v44[0] + 16LL) == 16 )
      {
        *(_BYTE *)(a6 + 72) = 1;
        *(_OWORD *)(a6 + 8) = *(_OWORD *)(v17 + *(unsigned __int16 *)(v17 + 20));
        NtfsGetObjectIdExtendedInfo(a1);
      }
    }
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v18 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v43);
  if ( (v18 & 3) != 0 && v18 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, (v18 & 1) + 1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v20, v21, v30, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v22 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v22, v20, v21, v30, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v19, v43);
  NtfsCleanupAttributeContext(v23, v44);
}
