/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C0190270
 * Callers:
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C001A1E0 (NtfsIncrementCloseCounts.c)
 *     TxfSecureMetadata @ 0x1C002F508 (TxfSecureMetadata.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeDirectory @ 0x1C018FE28 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C0235C30 (NtfsClearPerFileQuota.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  char **v10; // rbx
  char *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+98h] [rbp-90h]
  __int64 v22[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v22, 0, 0x58uLL);
  v21 = 0LL;
  v18 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, (__int64)a3, 0);
  v8 = NtfsInitializeFileInDirectory(a1, (int)a3, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v19 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v14 = v18;
      goto LABEL_26;
    }
    v16 = 2646147LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, v16);
    goto LABEL_16;
  }
  v10 = (char **)(v8 + 312);
  v11 = *(char **)(v8 + 312);
  v12 = *(_QWORD *)(a2 + 6296);
  if ( v11 != (char *)v12 )
  {
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6296) + 36LL));
      v11 = *v10;
      v9 = v19;
    }
    if ( v11 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = v19;
    }
    *v10 = *(char **)(a2 + 6296);
  }
  v13 = *(_DWORD *)(v9 + 4);
  if ( (v13 & 0x40000) != 0 )
  {
    v13 &= ~0x40000u;
    *(_DWORD *)(v9 + 4) = v13;
  }
  *(_DWORD *)(v9 + 4) = v13 | 0x10020000;
  if ( *(_QWORD *)(v9 + 120) )
    NtfsClearPerFileQuota(a1, v9, 0LL);
  Destination.MaximumLength = a4->Length + 2 + a3[39].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, a3 + 39);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, (_QWORD *)v9, (const void **)&Destination, 0, &v18);
  v14 = v18;
  if ( !v18 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v16 = 2646205LL;
    goto LABEL_15;
  }
  v21 = v18;
  NtfsIncrementCloseCounts(v18, 1, 0);
  if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsUpdateScbFromAttribute(a1, v14, v22[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 264), v14, (struct _CC_FILE_SIZES *)(v14 + 24));
  }
  NtfsDeleteInternalAttributeStream(a1, v14, 0, 0);
  v21 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v15, v22);
  NtfsCleanupIrpContext(a1, 0);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v14;
}
