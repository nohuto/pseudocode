/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x1C0049410
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1700 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0262688 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rcx

  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(void **)(v2 + 8);
  --*(_DWORD *)(v2 + 36);
  v4 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v4 + 36) )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    v4 = *(_QWORD *)(a1 + 80);
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 40));
  return TxfDereferenceTxfVscb(v3);
}
