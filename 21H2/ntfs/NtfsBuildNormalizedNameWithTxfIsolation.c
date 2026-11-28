/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C0056A20 (TxfIsNameVisibleInParent.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00CB254 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00E279C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0126140 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileId @ 0x1C01721F4 (TxfAddTxfFileId.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInitializeRootDirScb @ 0x1C018DBE0 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C025ADD8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02629FC (TxfFsctlListTransLockedFiles.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 */

_OWORD *__fastcall NtfsBuildNormalizedNameWithTxfIsolation(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _OWORD *a7)
{
  __int64 v11; // rax
  _OWORD *result; // rax
  _QWORD v13[9]; // [rsp+30h] [rbp-58h] BYREF

  memset(v13, 0, sizeof(v13));
  LODWORD(v13[0]) = 1;
  v13[3] = RootIndexFileReference;
  LOBYTE(v13[4]) = 1;
  if ( a4 )
  {
    BYTE1(v13[4]) = 1;
    v11 = a5;
    if ( !a5 )
      v11 = *(_QWORD *)(a1 + 392);
    v13[6] = v11;
  }
  v13[5] = a6;
  NtfsWalkUpTree(a1, a2, 0);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
    *(_DWORD *)(a3 + 640) = 0;
  return result;
}
