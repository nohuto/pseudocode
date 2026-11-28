/*
 * XREFs of NtOfsFlushAttribute @ 0x1C01830F4
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002E6D0 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060F00 (EfsResetStreamTransition.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     EfsSetStreamTransition @ 0x1C02893F0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C028C498 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C028C620 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028CEDC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 272) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
}
