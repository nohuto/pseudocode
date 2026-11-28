/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EC130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00421F8 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C012C3B4 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C012C810 (NtfsInitializeMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C01EBD44 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01EC7C4 (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  char v5; // r12
  char v6; // r13
  int v7; // r9d
  __int64 v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  char *v13; // rcx
  char *v14; // rax
  char *v15; // r10
  size_t v16; // r8
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  int v25; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-DCh]
  PVOID v27; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v28; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-C8h]
  __int64 v30; // [rsp+88h] [rbp-C0h]
  char *v31; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v32; // [rsp+98h] [rbp-B0h]
  void *v33; // [rsp+A0h] [rbp-A8h]
  _QWORD v34[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v34, 0, 0x58uLL);
  v27 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  v30 = v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 226807LL);
  NtfsPinMftRecord(a1, v4, (_QWORD *)(a2 + 8), 1, &BcbVoid, &v27, 0LL);
  if ( (*((_BYTE *)v27 + 22) & 1) == 0 )
  {
    v12 = *(unsigned int *)(v4 + 360);
    if ( *(_DWORD *)v27 == FileSignature )
    {
      v13 = (char *)v27 + v12;
      v14 = (char *)v27 + *((unsigned __int16 *)v27 + 10);
      v15 = v14 + 8;
      v31 = v14 + 8;
      if ( v14 >= (char *)v27 + v12 || v15 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226934, (_DWORD)v27, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600037676LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226934LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226934LL);
      }
      if ( *(_DWORD *)v14 != -1 || *((_DWORD *)v14 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, a2 + 8, (__int64)v27, BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(v14 + 8, (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
        goto LABEL_38;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v27, v12) )
        goto LABEL_38;
      v18 = v19;
    }
    memset(v18, 0, v16);
    v5 = 1;
    goto LABEL_38;
  }
  v6 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226850, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400037622LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226850LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226850LL);
  }
  if ( v34[6] )
  {
    v28 = 0LL;
    v29 = 0LL;
    v8 = *(_QWORD *)(a1 + 472);
    v33 = *(void **)(v8 + 96);
    v26 = *(_DWORD *)(v8 + 104);
    v25 = 0;
    v32 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 492);
    memset(v33, 0, 8LL * v26);
    v10 = v34[7];
    v29 = v34[7];
    v11 = v34[8];
    v31 = (char *)v34[8];
    while ( v10 < v11 )
    {
      if ( v10 + 28 > v11 || !*(_WORD *)(v10 + 4) || (*(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFuLL) >= v32 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226889, v9, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500037649LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226889LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226889LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v26, (_DWORD)v33, (unsigned int)&v25, v10 + 16) )
      {
        NtfsPinMftRecord(a1, v4, (_QWORD *)(v10 + 16), 0, &Bcb, &v28, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v28, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v10 += *(unsigned __int16 *)(v10 + 4);
      v29 = v10;
      v11 = (unsigned __int64)v31;
    }
    v5 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v27, BcbVoid);
  }
LABEL_38:
  if ( v5 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsCleanupAttributeContext((__int64)v20, v34);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v21 = *(_DWORD *)(a2 + 16);
    if ( (v21 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v21 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx(v4 + 656, 0LL);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v4 + 656, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) )
    NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
