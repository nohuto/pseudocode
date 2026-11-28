/*
 * XREFs of NtfsRemovePrefix @ 0x1C0122FB0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsFullDeleteLcb @ 0x1C0122DB0 (NtfsFullDeleteLcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C0135AB0 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C0137F68 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C02573D0 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0270FC0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0013F6C (FsLibRemoveElementGenericTableAvlEx.c)
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v3 + 168) + 344LL, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a2 + 24) + 664LL, v4, a2 + 88);
      if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFB);
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL) + 344LL, 0LL);
  }
  return result;
}
