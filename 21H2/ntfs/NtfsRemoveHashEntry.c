/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C0122C50
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014190 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsFullDeleteLcb @ 0x1C0122DB0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C0123BC0 (NtfsDeleteScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C0135AB0 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C0137F68 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C02572C8 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C02573D0 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C0257604 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0270FC0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     WPP_SF_qDqZ @ 0x1C004BAE8 (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned int v7; // r15d
  unsigned int v8; // eax
  unsigned __int64 v9; // r13
  __int64 v10; // r14
  _QWORD **v11; // rsi
  _QWORD *v12; // rcx

  v7 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v8 = a3 & (*a2 - 1);
  if ( v8 < a2[1] )
    v8 = a3 & (2 * *a2 - 1);
  v9 = (unsigned __int64)v8 >> 10;
  v10 = 16LL * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v10 + *(_QWORD *)&a2[2 * v9 + 6] + 8LL, 0LL);
  v11 = (_QWORD **)(v10 + *(_QWORD *)&a2[2 * v9 + 6]);
  v12 = *v11;
  if ( *v11 )
  {
    do
    {
      if ( *((_DWORD *)v12 + 4) == a3 && v12[1] == a4 )
      {
        *v11 = (_QWORD *)*v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD **)v12;
        ++v7;
      }
      v12 = *v11;
    }
    while ( *v11 );
    if ( v7 > 5 && !a2[2] && *a2 < 0x8000u )
      a2[2] = 1;
  }
  ExReleasePushLockEx(v10 + 8 + *(_QWORD *)&a2[2 * v9 + 6], 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
