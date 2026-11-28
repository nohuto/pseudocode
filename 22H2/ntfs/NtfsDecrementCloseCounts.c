/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C0018E60
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0012524 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C00590A4 (TxfResetRm.c)
 *     NtfsFsdClose @ 0x1C00EB1A0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C0167760 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C01677C8 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0167970 (NtOfsCloseAttributeSafe.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C016B890 (TxfDeleteIsoNamesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C0175B6C (NtOfsCloseAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178E78 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsInitializeCorruptLog @ 0x1C018EEDC (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0190270 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0191A9C (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C019558C (TxfInitializeRootDirScb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019CEA0 (NtfsInitializeQuotaIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025D37C (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C027E4BC (TxfCloseInternalTxfDirectory.c)
 *     EfsSetStreamTransition @ 0x1C0284430 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0287334 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0287428 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02875B0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0287E6C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0288354 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C028A7D0 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 */

_QWORD *__fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rsi
  volatile signed __int32 *v9; // rdi
  _QWORD *result; // rax
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v14;
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(volatile signed __int32 **)(a2 + 176);
  if ( a7 )
    v7 = a7;
  v14 = 0;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) != 0 )
    _InterlockedDecrement(v9 + 69);
  result = (_QWORD *)NtfsDecrementScbCloseCount(a2);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
    _InterlockedDecrement(v9 + 67);
  if ( a5 )
    _InterlockedDecrement(v9 + 66);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 196) )
      return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 192) )
    {
      if ( *(_QWORD *)(a2 + 264) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
          result = (_QWORD *)(a2 + 608);
          if ( (_QWORD *)*result == result )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
        }
      }
    }
  }
  return result;
}
