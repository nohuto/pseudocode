/*
 * XREFs of NtfsUserFsRequest @ 0x1C010E5B0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0153674 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C00180D0 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C0048C54 (McTemplateK0d_EtwWriteTransfer.c)
 *     WPP_SF_qqqDD @ 0x1C004A1A8 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C004F990 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004FC4C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0051794 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0052988 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CBFC4 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CD004 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF058 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF7E4 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D24DC (NtfsQueryStorageClasses.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00D36BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0104010 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 *     NtfsQueryUsnJournal @ 0x1C010BB28 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C010EE00 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C010F808 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0110C50 (NtfsSetPurgeFailureMode.c)
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 *     NtfsSetSparse @ 0x1C01424F4 (NtfsSetSparse.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 *     NtfsIsVolumeMounted @ 0x1C01549A0 (NtfsIsVolumeMounted.c)
 *     NtfsQueryStorageReserve @ 0x1C01558C4 (NtfsQueryStorageReserve.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015C7F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C015DDFC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015E64C (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015E7D0 (NtfsGetObjectId.c)
 *     NtfsIsVolumeDirty @ 0x1C015F264 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015F508 (NtfsGetVolumeData.c)
 *     NtfsSendFileTypeNotification @ 0x1C0161048 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0161BD0 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0161EF0 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C0164BC0 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0164EF8 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C016D7BC (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C016E8D4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C016FC5C (TxfFsctl.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C01784C0 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C01A003C (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsReadFromPlex @ 0x1C020AE44 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C021372C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C02139F4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02147A0 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0215058 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C0215874 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0215F1C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02165E8 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0216FA4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021723C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0217950 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0217B50 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0218260 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0218878 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021B574 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021BA70 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021C8C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021CD04 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021D218 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021D5D8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C021EAA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C021F93C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C02211A8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0221524 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0223C40 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0223D58 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02276AC (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0227CBC (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022803C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022A04C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022A500 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022CF5C (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022D4A8 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C0233520 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023381C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023B350 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023B740 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C023EEE4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C025098C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0251628 (NtfsRepairStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C010E5B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C010E5B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C010E5B0: mov     [rsp+arg_10], rbx
 * 00000001C010E5B5: mov     [rsp+arg_18], rbp
 * 00000001C010E5BA: push    rsi
 * 00000001C010E5BB: push    rdi
 * 00000001C010E5BC: push    r14
 * 00000001C010E5BE: sub     rsp, 60h
 * 00000001C010E5C2: mov     rax, cs:__security_cookie
 * 00000001C010E5C9: xor     rax, rsp
 * 00000001C010E5CC: mov     [rsp+78h+var_20], rax
 * 00000001C010E5D1: mov     rsi, rdx
 * 00000001C010E5D4: xorps   xmm0, xmm0
 * 00000001C010E5D7: mov     rdx, [rdx+0B8h]
 * 00000001C010E5DE: xor     eax, eax
 * 00000001C010E5E0: movups  [rsp+78h+var_38], xmm0
 * 00000001C010E5E5: mov     [rsp+78h+var_28], rax
 * 00000001C010E5EA: mov     rdi, rcx
 * 00000001C010E5ED: mov     ebx, [rdx+18h]
 * 00000001C010E5F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C010E5F7: lea     rax, WPP_GLOBAL_Control
 * 00000001C010E5FE: xor     r14d, r14d
 * 00000001C010E601: mov     ebp, 4
 * 00000001C010E606: cmp     rcx, rax
 * 00000001C010E609: jz      short loc_1C010E618
 * 00000001C010E60B: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C010E612: jnz     loc_1C01CDB78
 * 00000001C010E618: cmp     [rdi+60h], r14
 * 00000001C010E61C: jz      loc_1C010EBBE
 * 00000001C010E622: mov     eax, 90204h
 * 00000001C010E627: cmp     ebx, eax
 * 00000001C010E629: ja      short loc_1C010E68F
 * 00000001C010E62B: jz      loc_1C010ECF8
 * 00000001C010E631: mov     eax, 900A8h
 * 00000001C010E636: cmp     ebx, eax
 * 00000001C010E638: jbe     loc_1C010E726
 * 00000001C010E63E: mov     eax, 900F8h
 * 00000001C010E643: cmp     ebx, eax
 * 00000001C010E645: ja      loc_1C010E80A
 * 00000001C010E64B: jz      loc_1C010EDD7
 * 00000001C010E651: mov     eax, 900DBh
 * 00000001C010E656: cmp     ebx, eax
 * 00000001C010E658: jbe     loc_1C010E7D0
 * 00000001C010E65E: sub     ebx, 900DFh
 * 00000001C010E664: jz      loc_1C01CDD0D
 * 00000001C010E66A: sub     ebx, ebp
 * 00000001C010E66C: jz      loc_1C01CDCFC
 * 00000001C010E672: sub     ebx, ebp
 * 00000001C010E674: jz      loc_1C01CDCEB
 * 00000001C010E67A: sub     ebx, ebp
 * 00000001C010E67C: jnz     loc_1C010E842
 * 00000001C010E682: mov     rdx, rsi
 * 00000001C010E685: mov     rcx, rdi
 * 00000001C010E688: call    NtfsReadFileUsnData
 * 00000001C010E68D: jmp     short loc_1C010E6FF
 * 00000001C010E68F: mov     eax, 9042Bh
 * 00000001C010E694: cmp     ebx, eax
 * 00000001C010E696: ja      loc_1C010E86B
 * 00000001C010E69C: jz      loc_1C01CDF79
 * 00000001C010E6A2: mov     eax, 9034Ch
 * 00000001C010E6A7: cmp     ebx, eax
 * 00000001C010E6A9: ja      loc_1C010E98B
 * 00000001C010E6AF: jz      loc_1C01CDE80
 * 00000001C010E6B5: mov     eax, 90277h
 * 00000001C010E6BA: cmp     ebx, eax
 * 00000001C010E6BC: ja      loc_1C010E8E2
 * 00000001C010E6C2: jz      loc_1C010EB62
 * 00000001C010E6C8: sub     ebx, 90230h
 * 00000001C010E6CE: jz      loc_1C01CDE0F
 * 00000001C010E6D4: sub     ebx, ebp
 * 00000001C010E6D6: jz      loc_1C01CDDFE
 * 00000001C010E6DC: sub     ebx, ebp
 * 00000001C010E6DE: jz      loc_1C01CDDED
 * 00000001C010E6E4: sub     ebx, ebp
 * 00000001C010E6E6: jz      loc_1C01CDDDC
 * 00000001C010E6EC: sub     ebx, ebp
 * 00000001C010E6EE: jnz     loc_1C010E7AE
 * 00000001C010E6F4: mov     rdx, rsi
 * 00000001C010E6F7: mov     rcx, rdi
 * 00000001C010E6FA: call    NtfsOplockRequest
 * 00000001C010E6FF: mov     ebx, eax
 * 00000001C010E701: mov     eax, ebx
 * 00000001C010E703: mov     rcx, [rsp+78h+var_20]
 * 00000001C010E708: xor     rcx, rsp; StackCookie
 * 00000001C010E70B: call    __security_check_cookie
 * 00000001C010E710: lea     r11, [rsp+78h+var_18]
 * 00000001C010E715: mov     rbx, [r11+30h]
 * 00000001C010E719: mov     rbp, [r11+38h]
 * 00000001C010E71D: mov     rsp, r11
 * 00000001C010E720: pop     r14
 * 00000001C010E722: pop     rdi
 * 00000001C010E723: pop     rsi
 * 00000001C010E724: retn
 * 00000001C010E726: jnz     short loc_1C010E735
 * 00000001C010E728: mov     rdx, rsi
 * 00000001C010E72B: mov     rcx, rdi
 * 00000001C010E72E: call    NtfsGetReparsePoint
 * 00000001C010E733: jmp     short loc_1C010E6FF
 * 00000001C010E735: mov     eax, 90050h
 * 00000001C010E73A: cmp     ebx, eax
 * 00000001C010E73C: jbe     loc_1C010EA14
 * 00000001C010E742: mov     eax, 90078h
 * 00000001C010E747: cmp     ebx, eax
 * 00000001C010E749: ja      loc_1C010EACC
 * 00000001C010E74F: jz      loc_1C010ECBF
 * 00000001C010E755: sub     ebx, 9005Ch
 * 00000001C010E75B: jz      short loc_1C010E6F4
 * 00000001C010E75D: sub     ebx, ebp
 * 00000001C010E75F: jz      loc_1C010EC4D
 * 00000001C010E765: sub     ebx, ebp
 * 00000001C010E767: jz      loc_1C010ED4D
 * 00000001C010E76D: sub     ebx, ebp
 * 00000001C010E76F: jz      loc_1C01CDC28
 * 00000001C010E775: sub     ebx, 7
 * 00000001C010E778: jz      loc_1C010EB06
 * 00000001C010E77E: sub     ebx, ebp
 * 00000001C010E780: jz      short loc_1C010E79B
 * 00000001C010E782: cmp     ebx, 1
 * 00000001C010E785: jnz     loc_1C010E922
 * 00000001C010E78B: mov     rdx, rsi
 * 00000001C010E78E: mov     rcx, rdi
 * 00000001C010E791: call    NtfsDefragFile
 * 00000001C010E796: jmp     loc_1C010E6FF
 * 00000001C010E79B: xor     r8d, r8d
 * 00000001C010E79E: mov     rdx, rsi
 * 00000001C010E7A1: mov     rcx, rdi
 * 00000001C010E7A4: call    NtfsGetRetrievalPointers
 * 00000001C010E7A9: jmp     loc_1C010E6FF
 * 00000001C010E7AE: sub     ebx, 20h ; ' '
 * 00000001C010E7B1: jz      loc_1C010E9E4
 * 00000001C010E7B7: cmp     ebx, 10h
 * 00000001C010E7BA: jnz     loc_1C010E922
 * 00000001C010E7C0: mov     rdx, rsi
 * 00000001C010E7C3: mov     rcx, rdi
 * 00000001C010E7C6: call    NtfsSetPurgeFailureMode
 * 00000001C010E7CB: jmp     loc_1C010E6FF
 * 00000001C010E7D0: jz      loc_1C01CDCC1
 * 00000001C010E7D6: sub     ebx, 900ACh
 * 00000001C010E7DC: jz      loc_1C01CDCB0
 * 00000001C010E7E2: sub     ebx, 7
 * 00000001C010E7E5: jz      loc_1C01CDC9F
 * 00000001C010E7EB: sub     ebx, 8
 * 00000001C010E7EE: jnz     loc_1C010E8C1
 * 00000001C010E7F4: xor     r9d, r9d
 * 00000001C010E7F7: mov     r8b, 1
 * 00000001C010E7FA: mov     rdx, rsi
 * 00000001C010E7FD: mov     rcx, rdi
 * 00000001C010E800: call    NtfsReadUsnJournal
 * 00000001C010E805: jmp     loc_1C010E6FF
 * 00000001C010E80A: mov     eax, 901B0h
 * 00000001C010E80F: cmp     ebx, eax
 * 00000001C010E811: ja      loc_1C010EB8A
 * 00000001C010E817: jz      loc_1C01CDCD7
 * 00000001C010E81D: sub     ebx, 900FCh
 * 00000001C010E823: jz      loc_1C010EB16
 * 00000001C010E829: sub     ebx, 24h ; '$'
 * 00000001C010E82C: jnz     loc_1C01CDD1E
 * 00000001C010E832: mov     rdx, rsi
 * 00000001C010E835: mov     rcx, rdi
 * 00000001C010E838: call    NtfsPrefetchFile
 * 00000001C010E83D: jmp     loc_1C010E6FF
 * 00000001C010E842: sub     ebx, ebp
 * 00000001C010E844: jz      loc_1C010EA04
 * 00000001C010E84A: sub     ebx, 1
 * 00000001C010E84D: jz      loc_1C01CDCD2
 * 00000001C010E853: cmp     ebx, ebp
 * 00000001C010E855: jnz     loc_1C010E922
 * 00000001C010E85B: mov     rdx, rsi
 * 00000001C010E85E: mov     rcx, rdi
 * 00000001C010E861: call    NtfsQueryUsnJournal
 * 00000001C010E866: jmp     loc_1C010E6FF
 * 00000001C010E86B: mov     eax, 98144h
 * 00000001C010E870: cmp     ebx, eax
 * 00000001C010E872: jbe     loc_1C010EA6E
 * 00000001C010E878: mov     eax, 9817Ch
 * 00000001C010E87D: cmp     ebx, eax
 * 00000001C010E87F: jbe     loc_1C01CDFD9
 * 00000001C010E885: sub     ebx, 98208h
 * 00000001C010E88B: jz      loc_1C010ED3D
 * 00000001C010E891: sub     ebx, 60h ; '`'
 * 00000001C010E894: jz      loc_1C01CE0B3
 * 00000001C010E89A: sub     ebx, 3DD8h
 * 00000001C010E8A0: jnz     loc_1C01CE059
 * 00000001C010E8A6: mov     eax, [rdi+0Ch]
 * 00000001C010E8A9: mov     rdx, rsi
 * 00000001C010E8AC: mov     rcx, rdi
 * 00000001C010E8AF: test    al, 1
 * 00000001C010E8B1: jz      loc_1C010E97B
 * 00000001C010E8B7: call    NtfsSetCompression
 * 00000001C010E8BC: jmp     loc_1C010E6FF
 * 00000001C010E8C1: sub     ebx, 1
 * 00000001C010E8C4: jz      loc_1C01CDC8E
 * 00000001C010E8CA: sub     ebx, ebp
 * 00000001C010E8CC: jnz     loc_1C010EB72
 * 00000001C010E8D2: mov     rdx, rsi
 * 00000001C010E8D5: mov     rcx, rdi
 * 00000001C010E8D8: call    NtfsCreateOrGetObjectId
 * 00000001C010E8DD: jmp     loc_1C010E6FF
 * 00000001C010E8E2: sub     ebx, 90284h
 * 00000001C010E8E8: jz      loc_1C010E9F4
 * 00000001C010E8EE: sub     ebx, 2Ch ; ','
 * 00000001C010E8F1: jz      loc_1C01CDE64
 * 00000001C010E8F7: sub     ebx, 20h ; ' '
 * 00000001C010E8FA: jz      loc_1C01CDE53
 * 00000001C010E900: sub     ebx, 1Ch
 * 00000001C010E903: jz      loc_1C010EDE7
 * 00000001C010E909: sub     ebx, ebp
 * 00000001C010E90B: jz      loc_1C01CDE42
 * 00000001C010E911: sub     ebx, ebp
 * 00000001C010E913: jz      loc_1C01CDE31
 * 00000001C010E919: cmp     ebx, 54h ; 'T'
 * 00000001C010E91C: jz      loc_1C01CDE20
 * 00000001C010E922: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C010E928: mov     ebp, 0C0000010h
 * 00000001C010E92D: test    al, al
 * 00000001C010E92F: jz      short loc_1C010E940
 * 00000001C010E931: mov     r8d, 120860h
 * 00000001C010E937: mov     edx, ebp
 * 00000001C010E939: xor     ecx, ecx
 * 00000001C010E93B: call    NtfsStatusTraceAndDebugInternal
 * 00000001C010E940: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C010E946: mov     ebx, ebp
 * 00000001C010E948: test    al, al
 * 00000001C010E94A: jz      short loc_1C010E95C
 * 00000001C010E94C: mov     r8d, 120861h
 * 00000001C010E952: mov     edx, ebp
 * 00000001C010E954: mov     rcx, rdi
 * 00000001C010E957: call    NtfsStatusTraceAndDebugInternal
 * 00000001C010E95C: mov     r8d, ebp
 * 00000001C010E95F: test    rsi, rsi
 * 00000001C010E962: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C010E967: setnz   r9b
 * 00000001C010E96B: mov     rdx, rsi
 * 00000001C010E96E: mov     rcx, rdi
 * 00000001C010E971: call    NtfsExtendedCompleteRequestInternal
 * 00000001C010E976: jmp     loc_1C010E701
 * 00000001C010E97B: mov     r8b, 1
 * 00000001C010E97E: xor     r9d, r9d
 * 00000001C010E981: call    NtfsPostRequest
 * 00000001C010E986: jmp     loc_1C010E6FF
 * 00000001C010E98B: mov     eax, 903ECh
 * 00000001C010E990: cmp     ebx, eax
 * 00000001C010E992: ja      loc_1C010ED08
 * 00000001C010E998: jz      loc_1C01CDF18
 * 00000001C010E99E: sub     ebx, 9035Ch
 * 00000001C010E9A4: jz      loc_1C01CDEFC
 * 00000001C010E9AA: sub     ebx, ebp
 * 00000001C010E9AC: jz      loc_1C01CDEE0
 * 00000001C010E9B2: sub     ebx, 1Ch
 * 00000001C010E9B5: jz      loc_1C01CDECF
 * 00000001C010E9BB: sub     ebx, 10h
 * 00000001C010E9BE: jz      loc_1C01CDEBE
 * 00000001C010E9C4: sub     ebx, 0Fh
 * 00000001C010E9C7: jz      loc_1C01CDEAD
 * 00000001C010E9CD: sub     ebx, 10h
 * 00000001C010E9D0: jz      loc_1C01CDEA2
 * 00000001C010E9D6: cmp     ebx, 29h ; ')'
 * 00000001C010E9D9: jnz     loc_1C010E922
 * 00000001C010E9DF: jmp     loc_1C01CDE91
 * 00000001C010E9E4: mov     rdx, rsi
 * 00000001C010E9E7: mov     rcx, rdi
 * 00000001C010E9EA: call    NtfsCorruptionHandling
 * 00000001C010E9EF: jmp     loc_1C010E6FF
 * 00000001C010E9F4: mov     rdx, rsi
 * 00000001C010E9F7: mov     rcx, rdi
 * 00000001C010E9FA: call    NtfsQueryFileRegions
 * 00000001C010E9FF: jmp     loc_1C010E6FF
 * 00000001C010EA04: mov     rdx, rsi
 * 00000001C010EA07: mov     rcx, rdi
 * 00000001C010EA0A: call    NtfsWriteUsnCloseRecord
 * 00000001C010EA0F: jmp     loc_1C010E6FF
 * 00000001C010EA14: jz      loc_1C010E6F4
 * 00000001C010EA1A: mov     eax, 9001Ch
 * 00000001C010EA1F: cmp     ebx, eax
 * 00000001C010EA21: jbe     loc_1C010EC5D
 * 00000001C010EA27: sub     ebx, 90020h
 * 00000001C010EA2D: jz      loc_1C010ED7E
 * 00000001C010EA33: sub     ebx, 8
 * 00000001C010EA36: jz      loc_1C010EB52
 * 00000001C010EA3C: sub     ebx, ebp
 * 00000001C010EA3E: jz      loc_1C01CDBDD
 * 00000001C010EA44: sub     ebx, ebp
 * 00000001C010EA46: jz      loc_1C01CDBCC
 * 00000001C010EA4C: sub     ebx, 0Bh
 * 00000001C010EA4F: jz      loc_1C010ECE8
 * 00000001C010EA55: sub     ebx, 1
 * 00000001C010EA58: jnz     loc_1C010ECCF
 * 00000001C010EA5E: mov     rdx, rsi
 * 00000001C010EA61: mov     rcx, rdi; int
 * 00000001C010EA64: call    NtfsGetCompression
 * 00000001C010EA69: jmp     loc_1C010E6FF
 * 00000001C010EA6E: jz      loc_1C010EB42
 * 00000001C010EA74: mov     eax, 94160h
 * 00000001C010EA79: cmp     ebx, eax
 * 00000001C010EA7B: ja      loc_1C010EB36
 * 00000001C010EA81: jz      loc_1C010EB42
 * 00000001C010EA87: sub     ebx, 9042Ch
 * 00000001C010EA8D: jz      loc_1C01CDBDD
 * 00000001C010EA93: sub     ebx, 1BCCh
 * 00000001C010EA99: jz      loc_1C01CDFA8
 * 00000001C010EA9F: sub     ebx, ebp
 * 00000001C010EAA1: jz      loc_1C01CDFA3
 * 00000001C010EAA7: sub     ebx, 8
 * 00000001C010EAAA: jz      loc_1C01CDF92
 * 00000001C010EAB0: sub     ebx, 20CBh
 * 00000001C010EAB6: jnz     loc_1C010ED5D
 * 00000001C010EABC: mov     rdx, rsi
 * 00000001C010EABF: mov     rcx, rdi; int
 * 00000001C010EAC2: call    NtfsQueryAllocatedRanges
 * 00000001C010EAC7: jmp     loc_1C010E6FF
 * 00000001C010EACC: sub     ebx, 90083h
 * 00000001C010EAD2: jz      loc_1C010ECAF
 * 00000001C010EAD8: sub     ebx, 0Ch
 * 00000001C010EADB: jz      loc_1C01CDC63
 * 00000001C010EAE1: sub     ebx, 9
 * 00000001C010EAE4: jz      loc_1C01CDC52
 * 00000001C010EAEA: sub     ebx, ebp
 * 00000001C010EAEC: jz      short loc_1C010EB26
 * 00000001C010EAEE: sub     ebx, ebp
 * 00000001C010EAF0: jnz     loc_1C01CDC39
 * 00000001C010EAF6: mov     rdx, rsi
 * 00000001C010EAF9: mov     rcx, rdi
 * 00000001C010EAFC: call    NtfsDeleteObjectId
 * 00000001C010EB01: jmp     loc_1C010E6FF
 * 00000001C010EB06: mov     rdx, rsi
 * 00000001C010EB09: mov     rcx, rdi
 * 00000001C010EB0C: call    NtfsGetVolumeBitmap
 * 00000001C010EB11: jmp     loc_1C010E6FF
 * 00000001C010EB16: mov     rdx, rsi; Irp
 * 00000001C010EB19: mov     rcx, rdi; Context
 * 00000001C010EB1C: call    NtfsMarkHandle
 * 00000001C010EB21: jmp     loc_1C010E6FF
 * 00000001C010EB26: mov     rdx, rsi
 * 00000001C010EB29: mov     rcx, rdi
 * 00000001C010EB2C: call    NtfsGetObjectId
 * 00000001C010EB31: jmp     loc_1C010E6FF
 * 00000001C010EB36: sub     ebx, 9416Ch
 * 00000001C010EB3C: jnz     loc_1C010EC0F
 * 00000001C010EB42: mov     rdx, rsi
 * 00000001C010EB45: mov     rcx, rdi
 * 00000001C010EB48: call    TxfFsctl
 * 00000001C010EB4D: jmp     loc_1C010E6FF
 * 00000001C010EB52: mov     rdx, rsi
 * 00000001C010EB55: mov     rcx, rdi
 * 00000001C010EB58: call    NtfsIsVolumeMounted
 * 00000001C010EB5D: jmp     loc_1C010E6FF
 * 00000001C010EB62: mov     rdx, rsi
 * 00000001C010EB65: mov     rcx, rdi
 * 00000001C010EB68: call    NtfsQueryFileLayout
 * 00000001C010EB6D: jmp     loc_1C010E6FF
 * 00000001C010EB72: sub     ebx, ebp
 * 00000001C010EB74: jnz     loc_1C01CDC74
 * 00000001C010EB7A: mov     rdx, rsi
 * 00000001C010EB7D: mov     rcx, rdi; int
 * 00000001C010EB80: call    NtfsSetSparse
 * 00000001C010EB85: jmp     loc_1C010E6FF
 * 00000001C010EB8A: sub     ebx, 901B4h
 * 00000001C010EB90: jz      loc_1C01CDDCB
 * 00000001C010EB96: sub     ebx, 38h ; '8'
 * 00000001C010EB99: jz      loc_1C01CDDBA
 * 00000001C010EB9F: sub     ebx, 8
 * 00000001C010EBA2: jz      loc_1C01CDDA9
 * 00000001C010EBA8: sub     ebx, ebp
 * 00000001C010EBAA: jz      short loc_1C010EB42
 * 00000001C010EBAC: sub     ebx, ebp
 * 00000001C010EBAE: jz      loc_1C01CDD8D
 * 00000001C010EBB4: cmp     ebx, ebp
 * 00000001C010EBB6: jnz     loc_1C010E922
 * 00000001C010EBBC: jmp     short loc_1C010EB42
 * 00000001C010EBBE: cmp     ebx, 90260h
 * 00000001C010EBC4: jz      loc_1C01CE0D5
 * 00000001C010EBCA: cmp     ebx, 90404h
 * 00000001C010EBD0: jz      loc_1C01CE0C4
 * 00000001C010EBD6: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C010EBDC: mov     ebp, 0C0000010h
 * 00000001C010EBE1: test    al, al
 * 00000001C010EBE3: jz      short loc_1C010EBF4
 * 00000001C010EBE5: mov     r8d, 120872h
 * 00000001C010EBEB: mov     edx, ebp
 * 00000001C010EBED: xor     ecx, ecx
 * 00000001C010EBEF: call    NtfsStatusTraceAndDebugInternal
 * 00000001C010EBF4: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C010EBFA: mov     ebx, ebp
 * 00000001C010EBFC: test    al, al
 * 00000001C010EBFE: jz      loc_1C010E95C
 * 00000001C010EC04: mov     r8d, 120873h
 * 00000001C010EC0A: jmp     loc_1C010E952
 * 00000001C010EC0F: sub     ebx, ebp
 * 00000001C010EC11: jz      loc_1C010EB42
 * 00000001C010EC17: sub     ebx, 1Ch
 * 00000001C010EC1A: jz      loc_1C010EB42
 * 00000001C010EC20: sub     ebx, 54h ; 'T'
 * 00000001C010EC23: jz      loc_1C010EB42
 * 00000001C010EC29: sub     ebx, ebp
 * 00000001C010EC2B: jz      loc_1C010EB42
 * 00000001C010EC31: sub     ebx, 80h
 * 00000001C010EC37: jnz     loc_1C01CDFBC
 * 00000001C010EC3D: mov     rdx, rsi
 * 00000001C010EC40: mov     rcx, rdi
 * 00000001C010EC43: call    NtfsOffloadRead
 * 00000001C010EC48: jmp     loc_1C010E6FF
 * 00000001C010EC4D: mov     rdx, rsi
 * 00000001C010EC50: mov     rcx, rdi
 * 00000001C010EC53: call    NtfsGetStatistics
 * 00000001C010EC58: jmp     loc_1C010E6FF
 * 00000001C010EC5D: jz      loc_1C010ED6E
 * 00000001C010EC63: sub     ebx, 90000h
 * 00000001C010EC69: jz      loc_1C010E6F4
 * 00000001C010EC6F: sub     ebx, ebp
 * 00000001C010EC71: jz      loc_1C010E6F4
 * 00000001C010EC77: sub     ebx, ebp
 * 00000001C010EC79: jz      loc_1C010E6F4
 * 00000001C010EC7F: sub     ebx, ebp
 * 00000001C010EC81: jz      loc_1C010E6F4
 * 00000001C010EC87: sub     ebx, ebp
 * 00000001C010EC89: jz      loc_1C010E6F4
 * 00000001C010EC8F: sub     ebx, ebp
 * 00000001C010EC91: jz      loc_1C010E6F4
 * 00000001C010EC97: cmp     ebx, ebp
 * 00000001C010EC99: jnz     loc_1C010E922
 * 00000001C010EC9F: mov     rdx, rsi
 * 00000001C010ECA2: mov     rcx, rdi
 * 00000001C010ECA5: call    NtfsLockVolume
 * 00000001C010ECAA: jmp     loc_1C010E6FF
 * 00000001C010ECAF: mov     rdx, rsi
 * 00000001C010ECB2: mov     rcx, rdi
 * 00000001C010ECB5: call    NtfsSetExtendedDasdIo
 * 00000001C010ECBA: jmp     loc_1C010E6FF
 * 00000001C010ECBF: mov     rdx, rsi
 * 00000001C010ECC2: mov     rcx, rdi
 * 00000001C010ECC5: call    NtfsIsVolumeDirty
 * 00000001C010ECCA: jmp     loc_1C010E6FF
 * 00000001C010ECCF: cmp     ebx, 13h
 * 00000001C010ECD2: jnz     loc_1C010E922
 * 00000001C010ECD8: mov     rdx, rsi
 * 00000001C010ECDB: mov     rcx, rdi
 * 00000001C010ECDE: call    NtfsSetBootloaderAccessed
 * 00000001C010ECE3: jmp     loc_1C010E6FF
 * 00000001C010ECE8: mov     rdx, rsi
 * 00000001C010ECEB: mov     rcx, rdi
 * 00000001C010ECEE: call    NtfsQueryRetrievalPointers
 * 00000001C010ECF3: jmp     loc_1C010E6FF
 * 00000001C010ECF8: mov     rdx, rsi
 * 00000001C010ECFB: mov     rcx, rdi
 * 00000001C010ECFE: call    NtfsSendFileTypeNotification
 * 00000001C010ED03: jmp     loc_1C010E6FF
 * 00000001C010ED08: sub     ebx, 903F0h
 * 00000001C010ED0E: jz      loc_1C01CDF68
 * 00000001C010ED14: sub     ebx, 1Ch
 * 00000001C010ED17: jz      loc_1C01CDF57
 * 00000001C010ED1D: sub     ebx, ebp
 * 00000001C010ED1F: jz      loc_1C010EDC7
 * 00000001C010ED25: sub     ebx, ebp
 * 00000001C010ED27: jnz     loc_1C01CDF29
 * 00000001C010ED2D: mov     rdx, rsi
 * 00000001C010ED30: mov     rcx, rdi
 * 00000001C010ED33: call    NtfsQueryStorageReserve
 * 00000001C010ED38: jmp     loc_1C010E6FF
 * 00000001C010ED3D: mov     rdx, rsi
 * 00000001C010ED40: mov     rcx, rdi
 * 00000001C010ED43: call    NtfsFileLevelTrim
 * 00000001C010ED48: jmp     loc_1C010E6FF
 * 00000001C010ED4D: mov     rdx, rsi
 * 00000001C010ED50: mov     rcx, rdi
 * 00000001C010ED53: call    NtfsGetVolumeData
 * 00000001C010ED58: jmp     loc_1C010E6FF
 * 00000001C010ED5D: sub     ebx, 4Fh ; 'O'
 * 00000001C010ED60: jz      loc_1C01CDF81
 * 00000001C010ED66: cmp     ebx, 2Ah ; '*'
 * 00000001C010ED69: jmp     loc_1C010EBB6
 * 00000001C010ED6E: mov     rdx, rsi
 * 00000001C010ED71: mov     rcx, rdi
 * 00000001C010ED74: call    NtfsUnlockVolume
 * 00000001C010ED79: jmp     loc_1C010E6FF
 * 00000001C010ED7E: mov     eax, [rdi+0Ch]
 * 00000001C010ED81: test    al, 1
 * 00000001C010ED83: jz      loc_1C01CDBFD
 * 00000001C010ED89: lea     rdx, [rsp+78h+var_38+8]
 * 00000001C010ED8E: mov     rcx, rsi
 * 00000001C010ED91: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C010ED98: nop     dword ptr [rax+rax+00h]
 * 00000001C010ED9D: lea     rcx, [rsp+78h+var_38+8]
 * 00000001C010EDA2: mov     rdx, rsi
 * 00000001C010EDA5: test    eax, eax
 * 00000001C010EDA7: cmovs   rcx, r14
 * 00000001C010EDAB: mov     qword ptr [rsp+78h+var_38], rcx
 * 00000001C010EDB0: mov     rcx, rdi
 * 00000001C010EDB3: call    NtfsDismountVolume
 * 00000001C010EDB8: mov     ebx, eax
 * 00000001C010EDBA: test    eax, eax
 * 00000001C010EDBC: jns     loc_1C010E701
 * 00000001C010EDC2: jmp     loc_1C01CDC08
 * 00000001C010EDC7: mov     rdx, rsi
 * 00000001C010EDCA: mov     rcx, rdi
 * 00000001C010EDCD: call    NtfsDefineStorageReserve
 * 00000001C010EDD2: jmp     loc_1C010E6FF
 * 00000001C010EDD7: mov     rdx, rsi
 * 00000001C010EDDA: mov     rcx, rdi; int
 * 00000001C010EDDD: call    NtfsDeleteUsnJournal
 * 00000001C010EDE2: jmp     loc_1C010E6FF
 * 00000001C010EDE7: mov     rdx, rsi
 * 00000001C010EDEA: mov     rcx, rdi
 * 00000001C010EDED: call    NtfsQueryStorageClasses
 * 00000001C010EDF2: jmp     loc_1C010E6FF
 * 00000001C01CDB78: cmp     [rcx+29h], bpl
 * 00000001C01CDB7C: jb      loc_1C010E618
 * 00000001C01CDB82: test    rdi, rdi
 * 00000001C01CDB85: jz      short loc_1C01CDB94
 * 00000001C01CDB87: test    dword ptr [rdi+10h], 100000h
 * 00000001C01CDB8E: jnz     loc_1C010E618
 * 00000001C01CDB94: movzx   eax, byte ptr [rdx+1]
 * 00000001C01CDB98: lea     r8, WPP_bf1a8097143337e15755108ba9b6d3da_Traceguids
 * 00000001C01CDB9F: mov     rcx, [rcx+18h]
 * 00000001C01CDBA3: mov     edx, 0Ah
 * 00000001C01CDBA8: mov     [rsp+78h+var_40], ebx
 * 00000001C01CDBAC: mov     r9, rsi
 * 00000001C01CDBAF: mov     [rsp+78h+var_48], eax
 * 00000001C01CDBB3: mov     rax, [rdi+60h]
 * 00000001C01CDBB7: mov     [rsp+78h+var_50], rax
 * 00000001C01CDBBC: mov     [rsp+78h+var_58], rdi
 * 00000001C01CDBC1: call    WPP_SF_qqqDD
 * 00000001C01CDBC6: nop
 * 00000001C01CDBC7: jmp     loc_1C010E618
 * 00000001C01CDBCC: mov     rdx, rsi
 * 00000001C01CDBCF: mov     rcx, rdi
 * 00000001C01CDBD2: call    NtfsMarkVolumeDirty
 * 00000001C01CDBD7: nop
 * 00000001C01CDBD8: jmp     loc_1C010E6FF
 * 00000001C01CDBDD: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01CDBE3: test    rsi, rsi
 * 00000001C01CDBE6: mov     ebx, r14d
 * 00000001C01CDBE9: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01CDBF1: setnz   r9b
 * 00000001C01CDBF5: xor     r8d, r8d
 * 00000001C01CDBF8: jmp     loc_1C010E96B
 * 00000001C01CDBFD: mov     rdx, rsi
 * 00000001C01CDC00: mov     rcx, rdi
 * 00000001C01CDC03: jmp     loc_1C010E97B
 * 00000001C01CDC08: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 20h
 * 00000001C01CDC0F: jz      loc_1C010E701
 * 00000001C01CDC15: mov     r8, qword ptr [rsp+78h+var_38]
 * 00000001C01CDC1A: mov     r9d, eax
 * 00000001C01CDC1D: call    McTemplateK0d_EtwWriteTransfer
 * 00000001C01CDC22: nop
 * 00000001C01CDC23: jmp     loc_1C010E701
 * 00000001C01CDC28: mov     rdx, rsi
 * 00000001C01CDC2B: mov     rcx, rdi
 * 00000001C01CDC2E: call    NtfsGetMftRecord
 * 00000001C01CDC33: nop
 * 00000001C01CDC34: jmp     loc_1C010E6FF
 * 00000001C01CDC39: cmp     ebx, ebp
 * 00000001C01CDC3B: jnz     loc_1C010E922
 * 00000001C01CDC41: mov     rdx, rsi
 * 00000001C01CDC44: mov     rcx, rdi
 * 00000001C01CDC47: call    NtfsSetReparsePoint
 * 00000001C01CDC4C: nop
 * 00000001C01CDC4D: jmp     loc_1C010E6FF
 * 00000001C01CDC52: mov     rdx, rsi
 * 00000001C01CDC55: mov     rcx, rdi
 * 00000001C01CDC58: call    NtfsSetObjectId
 * 00000001C01CDC5D: nop
 * 00000001C01CDC5E: jmp     loc_1C010E6FF
 * 00000001C01CDC63: mov     rdx, rsi
 * 00000001C01CDC66: mov     rcx, rdi; int
 * 00000001C01CDC69: call    NtfsFindFilesOwnedBySid
 * 00000001C01CDC6E: nop
 * 00000001C01CDC6F: jmp     loc_1C010E6FF
 * 00000001C01CDC74: cmp     ebx, 13h
 * 00000001C01CDC77: jnz     loc_1C010E922
 * 00000001C01CDC7D: mov     rdx, rsi
 * 00000001C01CDC80: mov     rcx, rdi; int
 * 00000001C01CDC83: call    NtfsSetEncryption
 * 00000001C01CDC88: nop
 * 00000001C01CDC89: jmp     loc_1C010E6FF
 * 00000001C01CDC8E: mov     rdx, rsi
 * 00000001C01CDC91: mov     rcx, rdi
 * 00000001C01CDC94: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01CDC99: nop
 * 00000001C01CDC9A: jmp     loc_1C010E6FF
 * 00000001C01CDC9F: mov     rdx, rsi
 * 00000001C01CDCA2: mov     rcx, rdi
 * 00000001C01CDCA5: call    NtfsEnumerateUsnData
 * 00000001C01CDCAA: nop
 * 00000001C01CDCAB: jmp     loc_1C010E6FF
 * 00000001C01CDCB0: mov     rdx, rsi
 * 00000001C01CDCB3: mov     rcx, rdi; int
 * 00000001C01CDCB6: call    NtfsDeleteReparsePoint
 * 00000001C01CDCBB: nop
 * 00000001C01CDCBC: jmp     loc_1C010E6FF
 * 00000001C01CDCC1: mov     rdx, rsi
 * 00000001C01CDCC4: mov     rcx, rdi
 * 00000001C01CDCC7: call    NtfsEncryptionFsctl
 * 00000001C01CDCCC: nop
 * 00000001C01CDCCD: jmp     loc_1C010E6FF
 * 00000001C01CDCD2: xor     r8d, r8d
 * 00000001C01CDCD5: jmp     short loc_1C01CDCDA
 * 00000001C01CDCD7: mov     r8b, 1
 * 00000001C01CDCDA: mov     rdx, rsi
 * 00000001C01CDCDD: mov     rcx, rdi; int
 * 00000001C01CDCE0: call    NtfsChangeVolumeSize
 * 00000001C01CDCE5: nop
 * 00000001C01CDCE6: jmp     loc_1C010E6FF
 * 00000001C01CDCEB: mov     rdx, rsi
 * 00000001C01CDCEE: mov     rcx, rdi; int
 * 00000001C01CDCF1: call    NtfsCreateUsnJournal
 * 00000001C01CDCF6: nop
 * 00000001C01CDCF7: jmp     loc_1C010E6FF
 * 00000001C01CDCFC: mov     rdx, rsi
 * 00000001C01CDCFF: mov     rcx, rdi; int
 * 00000001C01CDD02: call    NtfsReadRawEncrypted
 * 00000001C01CDD07: nop
 * 00000001C01CDD08: jmp     loc_1C010E6FF
 * 00000001C01CDD0D: mov     rdx, rsi
 * 00000001C01CDD10: mov     rcx, rdi; int
 * 00000001C01CDD13: call    NtfsWriteRawEncrypted
 * 00000001C01CDD18: nop
 * 00000001C01CDD19: jmp     loc_1C010E6FF
 * 00000001C01CDD1E: sub     ebx, 74h ; 't'
 * 00000001C01CDD21: jz      short loc_1C01CDD7C
 * 00000001C01CDD23: sub     ebx, ebp
 * 00000001C01CDD25: jz      short loc_1C01CDD6B
 * 00000001C01CDD27: sub     ebx, ebp
 * 00000001C01CDD29: jz      short loc_1C01CDD5A
 * 00000001C01CDD2B: sub     ebx, ebp
 * 00000001C01CDD2D: jz      short loc_1C01CDD49
 * 00000001C01CDD2F: cmp     ebx, 8
 * 00000001C01CDD32: jnz     loc_1C010E922
 * 00000001C01CDD38: mov     rdx, rsi
 * 00000001C01CDD3B: mov     rcx, rdi
 * 00000001C01CDD3E: call    NtfsInitiateRepair
 * 00000001C01CDD43: nop
 * 00000001C01CDD44: jmp     loc_1C010E6FF
 * 00000001C01CDD49: mov     rdx, rsi
 * 00000001C01CDD4C: mov     rcx, rdi
 * 00000001C01CDD4F: call    NtfsWaitForRepair
 * 00000001C01CDD54: nop
 * 00000001C01CDD55: jmp     loc_1C010E6FF
 * 00000001C01CDD5A: mov     rdx, rsi
 * 00000001C01CDD5D: mov     rcx, rdi
 * 00000001C01CDD60: call    NtfsGetRepairState
 * 00000001C01CDD65: nop
 * 00000001C01CDD66: jmp     loc_1C010E6FF
 * 00000001C01CDD6B: mov     rdx, rsi
 * 00000001C01CDD6E: mov     rcx, rdi
 * 00000001C01CDD71: call    NtfsSetRepairState
 * 00000001C01CDD76: nop
 * 00000001C01CDD77: jmp     loc_1C010E6FF
 * 00000001C01CDD7C: mov     rdx, rsi
 * 00000001C01CDD7F: mov     rcx, rdi; int
 * 00000001C01CDD82: call    NtfsSetZeroOnDeallocate
 * 00000001C01CDD87: nop
 * 00000001C01CDD88: jmp     loc_1C010E6FF
 * 00000001C01CDD8D: mov     eax, [rdi+0Ch]
 * 00000001C01CDD90: mov     rdx, rsi
 * 00000001C01CDD93: mov     rcx, rdi
 * 00000001C01CDD96: test    al, 1
 * 00000001C01CDD98: jz      loc_1C010E97B
 * 00000001C01CDD9E: call    NtfsLookupStreamFromCluster
 * 00000001C01CDDA3: nop
 * 00000001C01CDDA4: jmp     loc_1C010E6FF
 * 00000001C01CDDA9: mov     rdx, rsi
 * 00000001C01CDDAC: mov     rcx, rdi
 * 00000001C01CDDAF: call    NtfsGlobalSdUpdate
 * 00000001C01CDDB4: nop
 * 00000001C01CDDB5: jmp     loc_1C010E6FF
 * 00000001C01CDDBA: mov     rdx, rsi
 * 00000001C01CDDBD: mov     rcx, rdi
 * 00000001C01CDDC0: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01CDDC5: nop
 * 00000001C01CDDC6: jmp     loc_1C010E6FF
 * 00000001C01CDDCB: mov     rdx, rsi
 * 00000001C01CDDCE: mov     rcx, rdi
 * 00000001C01CDDD1: call    NtfsSetShortNameBehavior
 * 00000001C01CDDD6: nop
 * 00000001C01CDDD7: jmp     loc_1C010E6FF
 * 00000001C01CDDDC: mov     rdx, rsi
 * 00000001C01CDDDF: mov     rcx, rdi
 * 00000001C01CDDE2: call    NtfsQueryPersistentVolumeState
 * 00000001C01CDDE7: nop
 * 00000001C01CDDE8: jmp     loc_1C010E6FF
 * 00000001C01CDDED: mov     rdx, rsi
 * 00000001C01CDDF0: mov     rcx, rdi
 * 00000001C01CDDF3: call    NtfsSetPersistentVolumeState
 * 00000001C01CDDF8: nop
 * 00000001C01CDDF9: jmp     loc_1C010E6FF
 * 00000001C01CDDFE: mov     rdx, rsi
 * 00000001C01CDE01: mov     rcx, rdi
 * 00000001C01CDE04: call    NtfsGetRetrievalPointerBase
 * 00000001C01CDE09: nop
 * 00000001C01CDE0A: jmp     loc_1C010E6FF
 * 00000001C01CDE0F: mov     rdx, rsi
 * 00000001C01CDE12: mov     rcx, rdi
 * 00000001C01CDE15: call    NtfsGetBootAreaInfo
 * 00000001C01CDE1A: nop
 * 00000001C01CDE1B: jmp     loc_1C010E6FF
 * 00000001C01CDE20: mov     rdx, rsi
 * 00000001C01CDE23: mov     rcx, rdi
 * 00000001C01CDE26: call    NtfsCheckForSection
 * 00000001C01CDE2B: nop
 * 00000001C01CDE2C: jmp     loc_1C010E6FF
 * 00000001C01CDE31: mov     rdx, rsi
 * 00000001C01CDE34: mov     rcx, rdi; int
 * 00000001C01CDE37: call    NtfsUsnTrackModifiedRanges
 * 00000001C01CDE3C: nop
 * 00000001C01CDE3D: jmp     loc_1C010E6FF
 * 00000001C01CDE42: mov     rdx, rsi
 * 00000001C01CDE45: mov     rcx, rdi
 * 00000001C01CDE48: call    NtfsQueryRegionInfo
 * 00000001C01CDE4D: nop
 * 00000001C01CDE4E: jmp     loc_1C010E6FF
 * 00000001C01CDE53: mov     rdx, rsi
 * 00000001C01CDE56: mov     rcx, rdi
 * 00000001C01CDE59: call    NtfsWriteUsnReason
 * 00000001C01CDE5E: nop
 * 00000001C01CDE5F: jmp     loc_1C010E6FF
 * 00000001C01CDE64: mov     eax, [rdi+0Ch]
 * 00000001C01CDE67: mov     rdx, rsi
 * 00000001C01CDE6A: mov     rcx, rdi
 * 00000001C01CDE6D: test    al, 1
 * 00000001C01CDE6F: jz      loc_1C010E97B
 * 00000001C01CDE75: call    NtfsScrubData
 * 00000001C01CDE7A: nop
 * 00000001C01CDE7B: jmp     loc_1C010E6FF
 * 00000001C01CDE80: mov     rdx, rsi
 * 00000001C01CDE83: mov     rcx, rdi
 * 00000001C01CDE86: call    NtfsSparseOverAllocate
 * 00000001C01CDE8B: nop
 * 00000001C01CDE8C: jmp     loc_1C010E6FF
 * 00000001C01CDE91: mov     rdx, rsi
 * 00000001C01CDE94: mov     rcx, rdi; int
 * 00000001C01CDE97: call    NtfsQueryVolumeNumaInfo
 * 00000001C01CDE9C: nop
 * 00000001C01CDE9D: jmp     loc_1C010E6FF
 * 00000001C01CDEA2: mov     r9b, 1
 * 00000001C01CDEA5: mov     r8b, r9b
 * 00000001C01CDEA8: jmp     loc_1C010E7FA
 * 00000001C01CDEAD: mov     rdx, rsi
 * 00000001C01CDEB0: mov     rcx, rdi
 * 00000001C01CDEB3: call    NtfsQueryDirectAccessExtents
 * 00000001C01CDEB8: nop
 * 00000001C01CDEB9: jmp     loc_1C010E6FF
 * 00000001C01CDEBE: mov     rdx, rsi
 * 00000001C01CDEC1: mov     rcx, rdi
 * 00000001C01CDEC4: call    NtfsGetStatisticsEx
 * 00000001C01CDEC9: nop
 * 00000001C01CDECA: jmp     loc_1C010E6FF
 * 00000001C01CDECF: mov     rdx, rsi
 * 00000001C01CDED2: mov     rcx, rdi
 * 00000001C01CDED5: call    NtfsCleanVolumeMetadata
 * 00000001C01CDEDA: nop
 * 00000001C01CDEDB: jmp     loc_1C010E6FF
 * 00000001C01CDEE0: mov     eax, [rdi+0Ch]
 * 00000001C01CDEE3: mov     rdx, rsi
 * 00000001C01CDEE6: mov     rcx, rdi
 * 00000001C01CDEE9: test    al, 1
 * 00000001C01CDEEB: jz      loc_1C010E97B
 * 00000001C01CDEF1: call    NtfsQueryFileMetadataOptimization
 * 00000001C01CDEF6: nop
 * 00000001C01CDEF7: jmp     loc_1C010E6FF
 * 00000001C01CDEFC: mov     eax, [rdi+0Ch]
 * 00000001C01CDEFF: mov     rdx, rsi
 * 00000001C01CDF02: mov     rcx, rdi; int
 * 00000001C01CDF05: test    al, 1
 * 00000001C01CDF07: jz      loc_1C010E97B
 * 00000001C01CDF0D: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01CDF12: nop
 * 00000001C01CDF13: jmp     loc_1C010E6FF
 * 00000001C01CDF18: mov     rdx, rsi
 * 00000001C01CDF1B: mov     rcx, rdi
 * 00000001C01CDF1E: call    NtfsQueryBadRanges
 * 00000001C01CDF23: nop
 * 00000001C01CDF24: jmp     loc_1C010E6FF
 * 00000001C01CDF29: sub     ebx, ebp
 * 00000001C01CDF2B: jz      short loc_1C01CDF46
 * 00000001C01CDF2D: cmp     ebx, ebp
 * 00000001C01CDF2F: jnz     loc_1C010E922
 * 00000001C01CDF35: mov     rdx, rsi
 * 00000001C01CDF38: mov     rcx, rdi
 * 00000001C01CDF3B: call    NtfsRepairStorageReserve
 * 00000001C01CDF40: nop
 * 00000001C01CDF41: jmp     loc_1C010E6FF
 * 00000001C01CDF46: mov     rdx, rsi
 * 00000001C01CDF49: mov     rcx, rdi
 * 00000001C01CDF4C: call    NtfsDeleteStorageReserve
 * 00000001C01CDF51: nop
 * 00000001C01CDF52: jmp     loc_1C010E6FF
 * 00000001C01CDF57: mov     rdx, rsi
 * 00000001C01CDF5A: mov     rcx, rdi
 * 00000001C01CDF5D: call    NtfsSetReparsePointEx
 * 00000001C01CDF62: nop
 * 00000001C01CDF63: jmp     loc_1C010E6FF
 * 00000001C01CDF68: mov     rdx, rsi
 * 00000001C01CDF6B: mov     rcx, rdi; int
 * 00000001C01CDF6E: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01CDF73: nop
 * 00000001C01CDF74: jmp     loc_1C010E6FF
 * 00000001C01CDF79: mov     r8b, 1
 * 00000001C01CDF7C: jmp     loc_1C010E79E
 * 00000001C01CDF81: mov     rdx, rsi
 * 00000001C01CDF84: mov     rcx, rdi; int
 * 00000001C01CDF87: call    NtfsReadFromPlex
 * 00000001C01CDF8C: nop
 * 00000001C01CDF8D: jmp     loc_1C010E6FF
 * 00000001C01CDF92: mov     rdx, rsi
 * 00000001C01CDF95: mov     rcx, rdi
 * 00000001C01CDF98: call    NtfsToggleTraceVolume
 * 00000001C01CDF9D: nop
 * 00000001C01CDF9E: jmp     loc_1C010E6FF
 * 00000001C01CDFA3: xor     r8d, r8d
 * 00000001C01CDFA6: jmp     short loc_1C01CDFAB
 * 00000001C01CDFA8: mov     r8b, 1
 * 00000001C01CDFAB: mov     rdx, rsi
 * 00000001C01CDFAE: mov     rcx, rdi
 * 00000001C01CDFB1: call    NtfsSetBreakOnCorrupt
 * 00000001C01CDFB6: nop
 * 00000001C01CDFB7: jmp     loc_1C010E6FF
 * 00000001C01CDFBC: cmp     ebx, 3E64h
 * 00000001C01CDFC2: jnz     loc_1C010E922
 * 00000001C01CDFC8: mov     rdx, rsi
 * 00000001C01CDFCB: mov     rcx, rdi; int
 * 00000001C01CDFCE: call    NtfsZeroRange
 * 00000001C01CDFD3: nop
 * 00000001C01CDFD4: jmp     loc_1C010E6FF
 * 00000001C01CDFD9: jz      short loc_1C01CE009
 * 00000001C01CDFDB: sub     ebx, 98150h
 * 00000001C01CDFE1: jz      short loc_1C01CE009
 * 00000001C01CDFE3: sub     ebx, ebp
 * 00000001C01CDFE5: jz      short loc_1C01CE009
 * 00000001C01CDFE7: sub     ebx, ebp
 * 00000001C01CDFE9: jz      short loc_1C01CE009
 * 00000001C01CDFEB: sub     ebx, ebp
 * 00000001C01CDFED: jz      loc_1C010EB42
 * 00000001C01CDFF3: sub     ebx, 8
 * 00000001C01CDFF6: jz      loc_1C010EB42
 * 00000001C01CDFFC: sub     ebx, ebp
 * 00000001C01CDFFE: jz      short loc_1C01CE009
 * 00000001C01CE000: cmp     ebx, 10h
 * 00000001C01CE003: jnz     loc_1C010E922
 * 00000001C01CE009: test    cs:dword_1C0094D50, 800000h
 * 00000001C01CE013: jnz     loc_1C010EB42
 * 00000001C01CE019: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01CE01F: mov     ebx, 0C00000BBh
 * 00000001C01CE024: test    al, al
 * 00000001C01CE026: jz      short loc_1C01CE037
 * 00000001C01CE028: mov     r8d, 1207A6h
 * 00000001C01CE02E: mov     edx, ebx
 * 00000001C01CE030: xor     ecx, ecx
 * 00000001C01CE032: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01CE037: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01CE03D: test    al, al
 * 00000001C01CE03F: jz      short loc_1C01CE051
 * 00000001C01CE041: mov     r8d, 1207A7h
 * 00000001C01CE047: mov     edx, ebx
 * 00000001C01CE049: mov     rcx, rdi
 * 00000001C01CE04C: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01CE051: mov     r8d, ebx
 * 00000001C01CE054: jmp     loc_1C010E95F
 * 00000001C01CE059: sub     ebx, 274h
 * 00000001C01CE05F: jz      short loc_1C01CE097
 * 00000001C01CE061: sub     ebx, 8Ch
 * 00000001C01CE067: jz      short loc_1C01CE086
 * 00000001C01CE069: cmp     ebx, 0E0h
 * 00000001C01CE06F: jnz     loc_1C010E922
 * 00000001C01CE075: mov     rdx, rsi; Irp
 * 00000001C01CE078: mov     rcx, rdi; int
 * 00000001C01CE07B: call    NtfsRearrangeFile
 * 00000001C01CE080: nop
 * 00000001C01CE081: jmp     loc_1C010E6FF
 * 00000001C01CE086: mov     rdx, rsi
 * 00000001C01CE089: mov     rcx, rdi; int
 * 00000001C01CE08C: call    NtfsShuffleFile
 * 00000001C01CE091: nop
 * 00000001C01CE092: jmp     loc_1C010E6FF
 * 00000001C01CE097: mov     eax, [rdi+0Ch]
 * 00000001C01CE09A: mov     rdx, rsi
 * 00000001C01CE09D: mov     rcx, rdi
 * 00000001C01CE0A0: test    al, 1
 * 00000001C01CE0A2: jz      loc_1C010E97B
 * 00000001C01CE0A8: call    NtfsRepairCopies
 * 00000001C01CE0AD: nop
 * 00000001C01CE0AE: jmp     loc_1C010E6FF
 * 00000001C01CE0B3: mov     rdx, rsi
 * 00000001C01CE0B6: mov     rcx, rdi
 * 00000001C01CE0B9: call    NtfsOffloadWrite
 * 00000001C01CE0BE: nop
 * 00000001C01CE0BF: jmp     loc_1C010E6FF
 * 00000001C01CE0C4: mov     rdx, rsi
 * 00000001C01CE0C7: mov     rcx, rdi
 * 00000001C01CE0CA: call    NtfsEncryptionKeyCtl
 * 00000001C01CE0CF: nop
 * 00000001C01CE0D0: jmp     loc_1C010E6FF
 * 00000001C01CE0D5: mov     rdx, rsi
 * 00000001C01CE0D8: mov     rcx, rdi
 * 00000001C01CE0DB: call    NtfsGlobalCorruptionHandling
 * 00000001C01CE0E0: nop
 * 00000001C01CE0E1: jmp     loc_1C010E6FF
 */
