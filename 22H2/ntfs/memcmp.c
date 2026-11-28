/*
 * XREFs of memcmp @ 0x1C0034450
 * Callers:
 *     NtfsFindExistingLcb @ 0x1C00029D0 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0020D90 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCompareAttributes @ 0x1C004F7B0 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x1C00547A0 (NtfsTelemetryFailedMountDataCompare.c)
 *     TxfPrimaryLinkConflict @ 0x1C005CA3C (TxfPrimaryLinkConflict.c)
 *     DplWrapUnprotect @ 0x1C006054C (DplWrapUnprotect.c)
 *     CompareEventEntry @ 0x1C00653AC (CompareEventEntry.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D127C (NtfsUpdateFileNameFlags.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2AA0 (NtfsNameIsStillPresent.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFindInFileRecord @ 0x1C00DD5E0 (NtfsFindInFileRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E3E10 (NtfsUpdateFileNameInParent.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00EEC90 (NtfsFindPrefixHashEntry.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsCheckLinkForRename @ 0x1C00FE338 (NtfsCheckLinkForRename.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0105AD8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryEaUserEaList @ 0x1C010D284 (NtfsQueryEaUserEaList.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C0130AE0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsFileIsEqual @ 0x1C014D6D0 (NtfsFileIsEqual.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C015C6D8 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsFileNameIsEqual @ 0x1C015DB2C (NtfsFileNameIsEqual.c)
 *     TxfMatchIsoNames @ 0x1C016E760 (TxfMatchIsoNames.c)
 *     TxfCreateTxfScb @ 0x1C01744C8 (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsCreatePrerestartScb @ 0x1C0186114 (NtfsCreatePrerestartScb.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01A4260 (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1C01B1730 (NtOfsCollateSid.c)
 *     NtfsLookupCorruptionLru @ 0x1C0201D4C (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C020C2E4 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0239C6C (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0244D88 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0247EC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024D7B4 (NtfsVerifyAndFixFileRecord.c)
 *     EfspValidateAndParseFsctl @ 0x1C02850AC (EfspValidateAndParseFsctl.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0287904 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C0288ACC (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C0288C3C (EfsSameContext.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
