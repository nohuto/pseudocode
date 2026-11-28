/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C000CB20
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C004F170 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C005A804 (TxfResetRm.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsFsdClose @ 0x1C0105830 (NtfsFsdClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C016B268 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C016B2D0 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C016B478 (NtOfsCloseAttributeSafe.c)
 *     TxfShutdownVolume @ 0x1C016BAB8 (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016BDBC (TxfShutdownRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C016F6FC (TxfDeleteIsoNamesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C01830C8 (NtOfsCloseAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 *     TxfInitializeRootDirScb @ 0x1C018DBE0 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018E2A8 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0190C00 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeCorruptLog @ 0x1C0193AE0 (NtfsInitializeCorruptLog.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02621FC (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0283398 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsCloseIndex @ 0x1C0285464 (NtOfsCloseIndex.c)
 *     EfsSetStreamTransition @ 0x1C02893F0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C028C3A4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C028C498 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C028C620 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028CEDC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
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
