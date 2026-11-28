/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9774
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C00552B8 (TxfIsNameVisibleInParent.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C90D4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3AB8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D951C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0136310 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0137E00 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsAccessCheck @ 0x1C0139FE0 (NtfsAccessCheck.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileId @ 0x1C017A7EC (TxfAddTxfFileId.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C019558C (TxfInitializeRootDirScb.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0255F98 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025DB7C (TxfFsctlListTransLockedFiles.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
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
  NtfsWalkUpTree(a1, a2, (unsigned int)NtfsBuildRelativeName, (unsigned int)v13, 0);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
    *(_DWORD *)(a3 + 640) = 0;
  return result;
}
