/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C0191014
 * Callers:
 *     TxfResetRm @ 0x1C005A804 (TxfResetRm.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018E2A8 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0190C00 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeUsnJournal @ 0x1C0194A60 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeReparseFile @ 0x1C0194BDC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0196508 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01965A8 (NtfsInitializeQuotaFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C025C710 (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 *     NtfsFindIndexEntry @ 0x1C00E3000 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C011B0DC (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C011B114 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0120D58 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C01210BC (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1C01723A4 (TxfAddTxfDataAttribute.c)
 *     NtfsSystemFileExId @ 0x1C01918E0 (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v11; // r14
  __int64 v14; // rbx
  unsigned int v15; // r15d
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r9
  unsigned __int8 v21; // si
  char v22; // r10
  __int64 v23; // rax
  volatile signed __int32 *v24; // r8
  __int64 v25; // rsi
  __int64 v26; // rsi
  int v27; // r9d
  __int64 v28; // rcx
  volatile signed __int32 *v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rdx
  LARGE_INTEGER v32; // rax
  BOOLEAN v33; // al
  __int64 v34; // rcx
  int v36; // [rsp+90h] [rbp-1F0h]
  __int64 v37; // [rsp+B0h] [rbp-1D0h]
  _BYTE v38[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v39; // [rsp+DCh] [rbp-1A4h]
  char v40[3]; // [rsp+DDh] [rbp-1A3h] BYREF
  int v41[2]; // [rsp+E0h] [rbp-1A0h]
  PVOID v42; // [rsp+F0h] [rbp-190h] BYREF
  PVOID v43; // [rsp+F8h] [rbp-188h] BYREF
  int v44[2]; // [rsp+100h] [rbp-180h] BYREF
  int v45[2]; // [rsp+108h] [rbp-178h]
  int v46; // [rsp+110h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-168h] BYREF
  __int64 v48; // [rsp+120h] [rbp-160h]
  __int64 *v49; // [rsp+128h] [rbp-158h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+130h] [rbp-150h] BYREF
  __int64 v51; // [rsp+138h] [rbp-148h]
  const void **v52; // [rsp+140h] [rbp-140h]
  __int64 v53; // [rsp+148h] [rbp-138h]
  __int64 v54; // [rsp+150h] [rbp-130h]
  _QWORD v55[12]; // [rsp+158h] [rbp-128h] BYREF
  _QWORD v56[16]; // [rsp+1B8h] [rbp-C8h] BYREF

  v52 = a4;
  v11 = a3;
  v51 = a1;
  *(_QWORD *)v44 = 0LL;
  FileOffset.QuadPart = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  Bcb = 0LL;
  v42 = 0LL;
  v40[0] = 0;
  *(_QWORD *)v45 = *(_QWORD *)(a2 + 176);
  v53 = *(_QWORD *)v45;
  v14 = 0LL;
  *(_QWORD *)v41 = 0LL;
  v46 = 1;
  v48 = 0LL;
  if ( !a3 )
    v11 = *(_QWORD *)(a2 + 168);
  v15 = *(unsigned __int16 *)a4;
  if ( (unsigned __int16)((unsigned __int16)v15 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 215451LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 215451LL);
  }
  memset(v56, 0, 0x74uLL);
  v56[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v56[8]) = (unsigned __int16)v15 >> 1;
  memmove((char *)&v56[8] + 2, a4[1], v15);
  memset(v55, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)v56, 0, 0LL, &Bcb, &v49, 0LL);
  v18 = IndexEntry;
  v39 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x1000349C3LL);
    if ( !*(_QWORD *)(v11 + 208) )
      NtfsLoadSecurityDescriptor(a1, v11);
    v19 = *(_QWORD *)v45;
    if ( v18 )
    {
      v20 = *v49;
      *(_QWORD *)v44 = *v49;
      v21 = a5;
    }
    else
    {
      *(_QWORD *)v44 = NtfsAllocateMftRecord(a1, *(__int64 *)v45, 0);
      NtfsPinMftRecord(a1, *(__int64 *)v45, v44, 1, &v43, &v42, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse(a1, 0LL, (__int64)v42, (__int64 *)v44, 0);
      v21 = a5;
      NtfsInitializeMftRecord(a1, v19, (__int64)v44, (__int64)v42, v43, a5);
      v20 = *(_QWORD *)v44;
    }
    if ( a6 || (v22 = 32, v21) )
      v22 = 34;
    v23 = *(_QWORD *)(a2 + 168);
    v24 = *(volatile signed __int32 **)(v23 + 320);
    if ( !v24 )
      v24 = *(volatile signed __int32 **)(*(_QWORD *)(v23 + 96) + 6296LL);
    v25 = NtfsCreateFcb(a1, v19, v24, v20, v22 | (unsigned __int8)((v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)), &v46);
    *(_QWORD *)v41 = v25;
    if ( !v18 )
    {
      if ( (v46 & 2) != 0 )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 215588LL);
      if ( (v46 & 1) != 0 )
      {
        v54 = 0xCC00034A33LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 215603, 0, v36);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034A33LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 215603LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 215603LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, v25, 0LL, 2) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      NtfsAcquireExclusiveFcb(a1, v25, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v25 + 112) )
    {
      v33 = NtfsAcquirePagingResourceExclusive(a1, v25, 0);
      v34 = 0LL;
      if ( v33 )
        v34 = v25;
      v48 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcbEx(a1, v25, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        NtfsAcquirePagingResourceExclusive(a1, v25, 1u);
        v48 = v25;
        NtfsAcquireExclusiveFcb(a1, v25, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    ExAcquirePushLockSharedEx(v19 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
    ExReleasePushLockEx(v19 + 656, 0LL);
    if ( v39 )
    {
      v14 = *(_QWORD *)v41;
      v26 = *(_QWORD *)v41 + 8LL;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v41,
              (_DWORD *)(*(_QWORD *)v41 + 8LL),
              16,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (__int64)v55) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215820, v27, v26, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034B0CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215820LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v26, 0, 215820LL);
      }
    }
    else
    {
      v38[0] = 0;
      *((_WORD *)v42 + 11) |= 1u;
      v28 = *(_QWORD *)v41;
      *(_DWORD *)(*(_QWORD *)v41 + 280LL) = *(_DWORD *)(v11 + 280);
      v29 = *(volatile signed __int32 **)(v11 + 208);
      *(_QWORD *)(v28 + 208) = v29;
      if ( _InterlockedIncrement(v29) <= 1 )
        __fastfail(0xEu);
      v30 = *(_QWORD *)v45;
      if ( a7 || a8 || !*(_QWORD *)(v11 + 120) || (*(_DWORD *)(*(_QWORD *)v45 + 4512LL) & 0x10) == 0 )
      {
        v14 = *(_QWORD *)v41;
      }
      else
      {
        v14 = *(_QWORD *)v41;
        *(_DWORD *)(*(_QWORD *)v41 + 264LL) = *(_DWORD *)(v11 + 264);
        NtfsFixupQuota(a1, v14);
      }
      NtfsInitializeFcbAndStdInfo(a1, v14, a5, a6, 0, 0, 6, 0LL, 0, v37, 0LL, 0LL);
      NtfsAddLink(a1, 0LL, 0, a2, v14, (__int64)v56, (__int64)v38, v40, 0LL, 0LL, 0LL, 0LL);
      v31 = *(_QWORD *)(v14 + 320);
      if ( v31 != *(_QWORD *)(*(_QWORD *)(v31 + 16) + 6296LL) )
        TxfAddTxfDataAttribute(a1, v31, v14, (int)v38, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v42 + 11) |= 4u;
      v32 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v30 + 48),
              v43,
              2,
              (__int64 *)v42,
              *((_DWORD *)v42 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v30 + 360));
      *((LARGE_INTEGER *)v42 + 1) = v32;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v52);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v55);
  if ( v43 )
  {
    CcUnpinData(v43);
    v43 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v14;
}
