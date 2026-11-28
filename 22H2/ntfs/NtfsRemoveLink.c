/*
 * XREFs of NtfsRemoveLink @ 0x1C0100574
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     TxfRemoveLink @ 0x1C017CFC4 (TxfRemoveLink.c)
 *     NtfsUpgradeSecurity @ 0x1C018E2A4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018E6C4 (NtfsInitializeExtendDirectory.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0100174 (NtfsRemoveLinkViaFlags.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0104568 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteIndexEntry @ 0x1C01275DC (NtfsDeleteIndexEntry.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FC97C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022E92C (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  unsigned __int8 v14; // al
  char v15; // r14
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rdx
  char v20; // al
  void *v21; // rcx
  unsigned __int8 v22; // al
  int v23; // edx
  int v24; // r9d
  PVOID v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-178h]
  int v29; // [rsp+28h] [rbp-170h]
  size_t v30; // [rsp+38h] [rbp-160h]
  char v31; // [rsp+70h] [rbp-128h] BYREF
  char v32; // [rsp+71h] [rbp-127h] BYREF
  __int16 v33; // [rsp+74h] [rbp-124h] BYREF
  int v34[2]; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v36; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-108h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-F8h]
  __int64 v39; // [rsp+B0h] [rbp-E8h]
  __int64 v40; // [rsp+B8h] [rbp-E0h]
  _QWORD v41[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v42[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v41, 0, 0x58uLL);
  memset(v42, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v41) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209574, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332A6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209574LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209574LL);
  }
  while ( 1 )
  {
    v11 = v41[0] + *(unsigned __int16 *)(v41[0] + 20LL);
    v39 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      *(_QWORD *)v34 = *(unsigned __int8 *)(v11 + 64);
      v12 = 2LL * (unsigned int)v34[0];
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v41[5] )
    {
      LODWORD(v30) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v30, (__int64)v41);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
    }
    if ( !v20 )
    {
      v37[0] = 1LL;
      v37[1] = a3;
      v38 = (unsigned __int64)a4;
      *(_QWORD *)v34 = 0LL;
      P = 0LL;
      v33 = 0;
      v32 = 0;
      v31 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v37,
                               (unsigned int)v34,
                               (unsigned int)&v32,
                               (__int64)&P,
                               (__int64)&v33,
                               (__int64)&v31) )
      {
        v40 = 0x40000332D5LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209621, 0, v29);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332D5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209621LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209621LL);
      }
      v25 = P;
      v26 = *(_QWORD *)v34;
      NtfsAttachCorruption_IndexEntry(a1, v23, 209621, v24, v34[0], v33, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332D5LL);
      if ( v31 )
        ExFreePoolWithTag(v25, 0);
      if ( v32 )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(v26 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209621LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v36, 0, 209621LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209621LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v34 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v34 + 168LL),
        209621LL);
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
      if ( *(unsigned __int16 *)(a5 + 18) < v12 )
      {
        v21 = *(void **)(a5 + 24);
        if ( v21 == (void *)(a5 + 56) )
        {
          v22 = v34[0];
        }
        else
        {
          ExFreePoolWithTag(v21, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v22 = *(_BYTE *)(v11 + 64);
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v22, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
        v14 = *(_BYTE *)(v11 + 64);
      }
      else
      {
        v14 = v34[0];
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * v14);
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    *(_OWORD *)(a6 + 8) = *(_OWORD *)(v42[0] + *(unsigned __int16 *)(v42[0] + 20LL));
    NtfsGetObjectIdExtendedInfo(a1);
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v41);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, (v15 & 1) + 1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v17, v18, v28, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v19 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v19, v17, v18, v28, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v41);
  NtfsCleanupAttributeContext(v27, v42);
}
