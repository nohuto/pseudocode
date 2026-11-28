/*
 * XREFs of NtfsUserFsRequest @ 0x1C00FAA30
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C015A1C4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C004A304 (McTemplateK0d_EtwWriteTransfer.c)
 *     WPP_SF_qqqDD @ 0x1C004B858 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C005108C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0052E84 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00540CC (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CF184 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D465C (NtfsQueryStorageClasses.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00F9FA8 (NtfsSetPurgeFailureMode.c)
 *     NtfsOplockRequest @ 0x1C00FB280 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00FBC88 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C013FF40 (NtfsWriteUsnCloseRecord.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 *     NtfsIsVolumeMounted @ 0x1C015B4F0 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C015D5E8 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C016083C (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C016101C (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C01611A0 (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C01619E4 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0162228 (NtfsGetVolumeData.c)
 *     NtfsSendFileTypeNotification @ 0x1C01659C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0166550 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0166870 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0167700 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168A00 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0176AC0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0177BE4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C0178F6C (TxfFsctl.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0185914 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C02173A4 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C021766C (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C0218418 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0218CD0 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C02194F4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C021A268 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C021AC24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021AEBC (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C021B5D0 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021B7D0 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021C590 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021F28C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021F788 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C02205D8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C0220A14 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0220F28 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C022364C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0224EB8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0227A98 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0227BB0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022B504 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C022BB14 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022DEA4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022E358 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0230DB4 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C0231300 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C0237370 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023766C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023F6C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023FAB0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02436A4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C00FAA30
 * Reason: Hex-Rays returned no pseudocode for 0x1C00FAA30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00FAA30: mov     [rsp+arg_10], rbx
 * 00000001C00FAA35: mov     [rsp+arg_18], rbp
 * 00000001C00FAA3A: push    rsi
 * 00000001C00FAA3B: push    rdi
 * 00000001C00FAA3C: push    r14
 * 00000001C00FAA3E: sub     rsp, 60h
 * 00000001C00FAA42: mov     rax, cs:__security_cookie
 * 00000001C00FAA49: xor     rax, rsp
 * 00000001C00FAA4C: mov     [rsp+78h+var_20], rax
 * 00000001C00FAA51: mov     rsi, rdx
 * 00000001C00FAA54: xorps   xmm0, xmm0
 * 00000001C00FAA57: mov     rdx, [rdx+0B8h]
 * 00000001C00FAA5E: xor     eax, eax
 * 00000001C00FAA60: movups  [rsp+78h+var_38], xmm0
 * 00000001C00FAA65: mov     [rsp+78h+var_28], rax
 * 00000001C00FAA6A: mov     rdi, rcx
 * 00000001C00FAA6D: mov     ebx, [rdx+18h]
 * 00000001C00FAA70: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00FAA77: lea     rax, WPP_GLOBAL_Control
 * 00000001C00FAA7E: xor     r14d, r14d
 * 00000001C00FAA81: mov     ebp, 4
 * 00000001C00FAA86: cmp     rcx, rax
 * 00000001C00FAA89: jz      short loc_1C00FAA98
 * 00000001C00FAA8B: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C00FAA92: jnz     loc_1C01D2F6E
 * 00000001C00FAA98: cmp     [rdi+60h], r14
 * 00000001C00FAA9C: jz      loc_1C00FB03E
 * 00000001C00FAAA2: mov     eax, 90204h
 * 00000001C00FAAA7: cmp     ebx, eax
 * 00000001C00FAAA9: ja      short loc_1C00FAB0F
 * 00000001C00FAAAB: jz      loc_1C00FB178
 * 00000001C00FAAB1: mov     eax, 900A8h
 * 00000001C00FAAB6: cmp     ebx, eax
 * 00000001C00FAAB8: jbe     loc_1C00FABA6
 * 00000001C00FAABE: mov     eax, 900F8h
 * 00000001C00FAAC3: cmp     ebx, eax
 * 00000001C00FAAC5: ja      loc_1C00FAC8A
 * 00000001C00FAACB: jz      loc_1C00FB257
 * 00000001C00FAAD1: mov     eax, 900DBh
 * 00000001C00FAAD6: cmp     ebx, eax
 * 00000001C00FAAD8: jbe     loc_1C00FAC50
 * 00000001C00FAADE: sub     ebx, 900DFh
 * 00000001C00FAAE4: jz      loc_1C01D3103
 * 00000001C00FAAEA: sub     ebx, ebp
 * 00000001C00FAAEC: jz      loc_1C01D30F2
 * 00000001C00FAAF2: sub     ebx, ebp
 * 00000001C00FAAF4: jz      loc_1C01D30E1
 * 00000001C00FAAFA: sub     ebx, ebp
 * 00000001C00FAAFC: jnz     loc_1C00FACC2
 * 00000001C00FAB02: mov     rdx, rsi
 * 00000001C00FAB05: mov     rcx, rdi
 * 00000001C00FAB08: call    NtfsReadFileUsnData
 * 00000001C00FAB0D: jmp     short loc_1C00FAB7F
 * 00000001C00FAB0F: mov     eax, 9042Bh
 * 00000001C00FAB14: cmp     ebx, eax
 * 00000001C00FAB16: ja      loc_1C00FACEB
 * 00000001C00FAB1C: jz      loc_1C01D336F
 * 00000001C00FAB22: mov     eax, 9034Ch
 * 00000001C00FAB27: cmp     ebx, eax
 * 00000001C00FAB29: ja      loc_1C00FAE0B
 * 00000001C00FAB2F: jz      loc_1C01D3276
 * 00000001C00FAB35: mov     eax, 90277h
 * 00000001C00FAB3A: cmp     ebx, eax
 * 00000001C00FAB3C: ja      loc_1C00FAD62
 * 00000001C00FAB42: jz      loc_1C00FAFE2
 * 00000001C00FAB48: sub     ebx, 90230h
 * 00000001C00FAB4E: jz      loc_1C01D3205
 * 00000001C00FAB54: sub     ebx, ebp
 * 00000001C00FAB56: jz      loc_1C01D31F4
 * 00000001C00FAB5C: sub     ebx, ebp
 * 00000001C00FAB5E: jz      loc_1C01D31E3
 * 00000001C00FAB64: sub     ebx, ebp
 * 00000001C00FAB66: jz      loc_1C01D31D2
 * 00000001C00FAB6C: sub     ebx, ebp
 * 00000001C00FAB6E: jnz     loc_1C00FAC2E
 * 00000001C00FAB74: mov     rdx, rsi
 * 00000001C00FAB77: mov     rcx, rdi
 * 00000001C00FAB7A: call    NtfsOplockRequest
 * 00000001C00FAB7F: mov     ebx, eax
 * 00000001C00FAB81: mov     eax, ebx
 * 00000001C00FAB83: mov     rcx, [rsp+78h+var_20]
 * 00000001C00FAB88: xor     rcx, rsp; StackCookie
 * 00000001C00FAB8B: call    __security_check_cookie
 * 00000001C00FAB90: lea     r11, [rsp+78h+var_18]
 * 00000001C00FAB95: mov     rbx, [r11+30h]
 * 00000001C00FAB99: mov     rbp, [r11+38h]
 * 00000001C00FAB9D: mov     rsp, r11
 * 00000001C00FABA0: pop     r14
 * 00000001C00FABA2: pop     rdi
 * 00000001C00FABA3: pop     rsi
 * 00000001C00FABA4: retn
 * 00000001C00FABA6: jnz     short loc_1C00FABB5
 * 00000001C00FABA8: mov     rdx, rsi
 * 00000001C00FABAB: mov     rcx, rdi
 * 00000001C00FABAE: call    NtfsGetReparsePoint
 * 00000001C00FABB3: jmp     short loc_1C00FAB7F
 * 00000001C00FABB5: mov     eax, 90050h
 * 00000001C00FABBA: cmp     ebx, eax
 * 00000001C00FABBC: jbe     loc_1C00FAE94
 * 00000001C00FABC2: mov     eax, 90078h
 * 00000001C00FABC7: cmp     ebx, eax
 * 00000001C00FABC9: ja      loc_1C00FAF4C
 * 00000001C00FABCF: jz      loc_1C00FB13F
 * 00000001C00FABD5: sub     ebx, 9005Ch
 * 00000001C00FABDB: jz      short loc_1C00FAB74
 * 00000001C00FABDD: sub     ebx, ebp
 * 00000001C00FABDF: jz      loc_1C00FB0CD
 * 00000001C00FABE5: sub     ebx, ebp
 * 00000001C00FABE7: jz      loc_1C00FB1CD
 * 00000001C00FABED: sub     ebx, ebp
 * 00000001C00FABEF: jz      loc_1C01D301E
 * 00000001C00FABF5: sub     ebx, 7
 * 00000001C00FABF8: jz      loc_1C00FAF86
 * 00000001C00FABFE: sub     ebx, ebp
 * 00000001C00FAC00: jz      short loc_1C00FAC1B
 * 00000001C00FAC02: cmp     ebx, 1
 * 00000001C00FAC05: jnz     loc_1C00FADA2
 * 00000001C00FAC0B: mov     rdx, rsi
 * 00000001C00FAC0E: mov     rcx, rdi
 * 00000001C00FAC11: call    NtfsDefragFile
 * 00000001C00FAC16: jmp     loc_1C00FAB7F
 * 00000001C00FAC1B: xor     r8d, r8d
 * 00000001C00FAC1E: mov     rdx, rsi
 * 00000001C00FAC21: mov     rcx, rdi
 * 00000001C00FAC24: call    NtfsGetRetrievalPointers
 * 00000001C00FAC29: jmp     loc_1C00FAB7F
 * 00000001C00FAC2E: sub     ebx, 20h ; ' '
 * 00000001C00FAC31: jz      loc_1C00FAE64
 * 00000001C00FAC37: cmp     ebx, 10h
 * 00000001C00FAC3A: jnz     loc_1C00FADA2
 * 00000001C00FAC40: mov     rdx, rsi
 * 00000001C00FAC43: mov     rcx, rdi
 * 00000001C00FAC46: call    NtfsSetPurgeFailureMode
 * 00000001C00FAC4B: jmp     loc_1C00FAB7F
 * 00000001C00FAC50: jz      loc_1C01D30B7
 * 00000001C00FAC56: sub     ebx, 900ACh
 * 00000001C00FAC5C: jz      loc_1C01D30A6
 * 00000001C00FAC62: sub     ebx, 7
 * 00000001C00FAC65: jz      loc_1C01D3095
 * 00000001C00FAC6B: sub     ebx, 8
 * 00000001C00FAC6E: jnz     loc_1C00FAD41
 * 00000001C00FAC74: xor     r9d, r9d
 * 00000001C00FAC77: mov     r8b, 1
 * 00000001C00FAC7A: mov     rdx, rsi
 * 00000001C00FAC7D: mov     rcx, rdi
 * 00000001C00FAC80: call    NtfsReadUsnJournal
 * 00000001C00FAC85: jmp     loc_1C00FAB7F
 * 00000001C00FAC8A: mov     eax, 901B0h
 * 00000001C00FAC8F: cmp     ebx, eax
 * 00000001C00FAC91: ja      loc_1C00FB00A
 * 00000001C00FAC97: jz      loc_1C01D30CD
 * 00000001C00FAC9D: sub     ebx, 900FCh
 * 00000001C00FACA3: jz      loc_1C00FAF96
 * 00000001C00FACA9: sub     ebx, 24h ; '$'
 * 00000001C00FACAC: jnz     loc_1C01D3114
 * 00000001C00FACB2: mov     rdx, rsi
 * 00000001C00FACB5: mov     rcx, rdi; int
 * 00000001C00FACB8: call    NtfsPrefetchFile
 * 00000001C00FACBD: jmp     loc_1C00FAB7F
 * 00000001C00FACC2: sub     ebx, ebp
 * 00000001C00FACC4: jz      loc_1C00FAE84
 * 00000001C00FACCA: sub     ebx, 1
 * 00000001C00FACCD: jz      loc_1C01D30C8
 * 00000001C00FACD3: cmp     ebx, ebp
 * 00000001C00FACD5: jnz     loc_1C00FADA2
 * 00000001C00FACDB: mov     rdx, rsi
 * 00000001C00FACDE: mov     rcx, rdi
 * 00000001C00FACE1: call    NtfsQueryUsnJournal
 * 00000001C00FACE6: jmp     loc_1C00FAB7F
 * 00000001C00FACEB: mov     eax, 98144h
 * 00000001C00FACF0: cmp     ebx, eax
 * 00000001C00FACF2: jbe     loc_1C00FAEEE
 * 00000001C00FACF8: mov     eax, 9817Ch
 * 00000001C00FACFD: cmp     ebx, eax
 * 00000001C00FACFF: jbe     loc_1C01D33CF
 * 00000001C00FAD05: sub     ebx, 98208h
 * 00000001C00FAD0B: jz      loc_1C00FB1BD
 * 00000001C00FAD11: sub     ebx, 60h ; '`'
 * 00000001C00FAD14: jz      loc_1C01D34A9
 * 00000001C00FAD1A: sub     ebx, 3DD8h
 * 00000001C00FAD20: jnz     loc_1C01D344F
 * 00000001C00FAD26: mov     eax, [rdi+0Ch]
 * 00000001C00FAD29: mov     rdx, rsi
 * 00000001C00FAD2C: mov     rcx, rdi; int
 * 00000001C00FAD2F: test    al, 1
 * 00000001C00FAD31: jz      loc_1C00FADFB
 * 00000001C00FAD37: call    NtfsSetCompression
 * 00000001C00FAD3C: jmp     loc_1C00FAB7F
 * 00000001C00FAD41: sub     ebx, 1
 * 00000001C00FAD44: jz      loc_1C01D3084
 * 00000001C00FAD4A: sub     ebx, ebp
 * 00000001C00FAD4C: jnz     loc_1C00FAFF2
 * 00000001C00FAD52: mov     rdx, rsi
 * 00000001C00FAD55: mov     rcx, rdi
 * 00000001C00FAD58: call    NtfsCreateOrGetObjectId
 * 00000001C00FAD5D: jmp     loc_1C00FAB7F
 * 00000001C00FAD62: sub     ebx, 90284h
 * 00000001C00FAD68: jz      loc_1C00FAE74
 * 00000001C00FAD6E: sub     ebx, 2Ch ; ','
 * 00000001C00FAD71: jz      loc_1C01D325A
 * 00000001C00FAD77: sub     ebx, 20h ; ' '
 * 00000001C00FAD7A: jz      loc_1C01D3249
 * 00000001C00FAD80: sub     ebx, 1Ch
 * 00000001C00FAD83: jz      loc_1C00FB267
 * 00000001C00FAD89: sub     ebx, ebp
 * 00000001C00FAD8B: jz      loc_1C01D3238
 * 00000001C00FAD91: sub     ebx, ebp
 * 00000001C00FAD93: jz      loc_1C01D3227
 * 00000001C00FAD99: cmp     ebx, 54h ; 'T'
 * 00000001C00FAD9C: jz      loc_1C01D3216
 * 00000001C00FADA2: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FADA8: mov     ebp, 0C0000010h
 * 00000001C00FADAD: test    al, al
 * 00000001C00FADAF: jz      short loc_1C00FADC0
 * 00000001C00FADB1: mov     r8d, 120861h
 * 00000001C00FADB7: mov     edx, ebp
 * 00000001C00FADB9: xor     ecx, ecx
 * 00000001C00FADBB: call    NtfsStatusTraceAndDebugInternal
 * 00000001C00FADC0: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FADC6: mov     ebx, ebp
 * 00000001C00FADC8: test    al, al
 * 00000001C00FADCA: jz      short loc_1C00FADDC
 * 00000001C00FADCC: mov     r8d, 120862h
 * 00000001C00FADD2: mov     edx, ebp
 * 00000001C00FADD4: mov     rcx, rdi
 * 00000001C00FADD7: call    NtfsStatusTraceAndDebugInternal
 * 00000001C00FADDC: mov     r8d, ebp
 * 00000001C00FADDF: test    rsi, rsi
 * 00000001C00FADE2: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C00FADE7: setnz   r9b
 * 00000001C00FADEB: mov     rdx, rsi
 * 00000001C00FADEE: mov     rcx, rdi
 * 00000001C00FADF1: call    NtfsExtendedCompleteRequestInternal
 * 00000001C00FADF6: jmp     loc_1C00FAB81
 * 00000001C00FADFB: mov     r8b, 1
 * 00000001C00FADFE: xor     r9d, r9d
 * 00000001C00FAE01: call    NtfsPostRequest
 * 00000001C00FAE06: jmp     loc_1C00FAB7F
 * 00000001C00FAE0B: mov     eax, 903ECh
 * 00000001C00FAE10: cmp     ebx, eax
 * 00000001C00FAE12: ja      loc_1C00FB188
 * 00000001C00FAE18: jz      loc_1C01D330E
 * 00000001C00FAE1E: sub     ebx, 9035Ch
 * 00000001C00FAE24: jz      loc_1C01D32F2
 * 00000001C00FAE2A: sub     ebx, ebp
 * 00000001C00FAE2C: jz      loc_1C01D32D6
 * 00000001C00FAE32: sub     ebx, 1Ch
 * 00000001C00FAE35: jz      loc_1C01D32C5
 * 00000001C00FAE3B: sub     ebx, 10h
 * 00000001C00FAE3E: jz      loc_1C01D32B4
 * 00000001C00FAE44: sub     ebx, 0Fh
 * 00000001C00FAE47: jz      loc_1C01D32A3
 * 00000001C00FAE4D: sub     ebx, 10h
 * 00000001C00FAE50: jz      loc_1C01D3298
 * 00000001C00FAE56: cmp     ebx, 29h ; ')'
 * 00000001C00FAE59: jnz     loc_1C00FADA2
 * 00000001C00FAE5F: jmp     loc_1C01D3287
 * 00000001C00FAE64: mov     rdx, rsi
 * 00000001C00FAE67: mov     rcx, rdi
 * 00000001C00FAE6A: call    NtfsCorruptionHandling
 * 00000001C00FAE6F: jmp     loc_1C00FAB7F
 * 00000001C00FAE74: mov     rdx, rsi
 * 00000001C00FAE77: mov     rcx, rdi
 * 00000001C00FAE7A: call    NtfsQueryFileRegions
 * 00000001C00FAE7F: jmp     loc_1C00FAB7F
 * 00000001C00FAE84: mov     rdx, rsi
 * 00000001C00FAE87: mov     rcx, rdi
 * 00000001C00FAE8A: call    NtfsWriteUsnCloseRecord
 * 00000001C00FAE8F: jmp     loc_1C00FAB7F
 * 00000001C00FAE94: jz      loc_1C00FAB74
 * 00000001C00FAE9A: mov     eax, 9001Ch
 * 00000001C00FAE9F: cmp     ebx, eax
 * 00000001C00FAEA1: jbe     loc_1C00FB0DD
 * 00000001C00FAEA7: sub     ebx, 90020h
 * 00000001C00FAEAD: jz      loc_1C00FB1FE
 * 00000001C00FAEB3: sub     ebx, 8
 * 00000001C00FAEB6: jz      loc_1C00FAFD2
 * 00000001C00FAEBC: sub     ebx, ebp
 * 00000001C00FAEBE: jz      loc_1C01D2FD3
 * 00000001C00FAEC4: sub     ebx, ebp
 * 00000001C00FAEC6: jz      loc_1C01D2FC2
 * 00000001C00FAECC: sub     ebx, 0Bh
 * 00000001C00FAECF: jz      loc_1C00FB168
 * 00000001C00FAED5: sub     ebx, 1
 * 00000001C00FAED8: jnz     loc_1C00FB14F
 * 00000001C00FAEDE: mov     rdx, rsi
 * 00000001C00FAEE1: mov     rcx, rdi; int
 * 00000001C00FAEE4: call    NtfsGetCompression
 * 00000001C00FAEE9: jmp     loc_1C00FAB7F
 * 00000001C00FAEEE: jz      loc_1C00FAFC2
 * 00000001C00FAEF4: mov     eax, 94160h
 * 00000001C00FAEF9: cmp     ebx, eax
 * 00000001C00FAEFB: ja      loc_1C00FAFB6
 * 00000001C00FAF01: jz      loc_1C00FAFC2
 * 00000001C00FAF07: sub     ebx, 9042Ch
 * 00000001C00FAF0D: jz      loc_1C01D2FD3
 * 00000001C00FAF13: sub     ebx, 1BCCh
 * 00000001C00FAF19: jz      loc_1C01D339E
 * 00000001C00FAF1F: sub     ebx, ebp
 * 00000001C00FAF21: jz      loc_1C01D3399
 * 00000001C00FAF27: sub     ebx, 8
 * 00000001C00FAF2A: jz      loc_1C01D3388
 * 00000001C00FAF30: sub     ebx, 20CBh
 * 00000001C00FAF36: jnz     loc_1C00FB1DD
 * 00000001C00FAF3C: mov     rdx, rsi
 * 00000001C00FAF3F: mov     rcx, rdi; int
 * 00000001C00FAF42: call    NtfsQueryAllocatedRanges
 * 00000001C00FAF47: jmp     loc_1C00FAB7F
 * 00000001C00FAF4C: sub     ebx, 90083h
 * 00000001C00FAF52: jz      loc_1C00FB12F
 * 00000001C00FAF58: sub     ebx, 0Ch
 * 00000001C00FAF5B: jz      loc_1C01D3059
 * 00000001C00FAF61: sub     ebx, 9
 * 00000001C00FAF64: jz      loc_1C01D3048
 * 00000001C00FAF6A: sub     ebx, ebp
 * 00000001C00FAF6C: jz      short loc_1C00FAFA6
 * 00000001C00FAF6E: sub     ebx, ebp
 * 00000001C00FAF70: jnz     loc_1C01D302F
 * 00000001C00FAF76: mov     rdx, rsi
 * 00000001C00FAF79: mov     rcx, rdi
 * 00000001C00FAF7C: call    NtfsDeleteObjectId
 * 00000001C00FAF81: jmp     loc_1C00FAB7F
 * 00000001C00FAF86: mov     rdx, rsi
 * 00000001C00FAF89: mov     rcx, rdi
 * 00000001C00FAF8C: call    NtfsGetVolumeBitmap
 * 00000001C00FAF91: jmp     loc_1C00FAB7F
 * 00000001C00FAF96: mov     rdx, rsi; Irp
 * 00000001C00FAF99: mov     rcx, rdi; Context
 * 00000001C00FAF9C: call    NtfsMarkHandle
 * 00000001C00FAFA1: jmp     loc_1C00FAB7F
 * 00000001C00FAFA6: mov     rdx, rsi
 * 00000001C00FAFA9: mov     rcx, rdi
 * 00000001C00FAFAC: call    NtfsGetObjectId
 * 00000001C00FAFB1: jmp     loc_1C00FAB7F
 * 00000001C00FAFB6: sub     ebx, 9416Ch
 * 00000001C00FAFBC: jnz     loc_1C00FB08F
 * 00000001C00FAFC2: mov     rdx, rsi
 * 00000001C00FAFC5: mov     rcx, rdi
 * 00000001C00FAFC8: call    TxfFsctl
 * 00000001C00FAFCD: jmp     loc_1C00FAB7F
 * 00000001C00FAFD2: mov     rdx, rsi
 * 00000001C00FAFD5: mov     rcx, rdi
 * 00000001C00FAFD8: call    NtfsIsVolumeMounted
 * 00000001C00FAFDD: jmp     loc_1C00FAB7F
 * 00000001C00FAFE2: mov     rdx, rsi
 * 00000001C00FAFE5: mov     rcx, rdi
 * 00000001C00FAFE8: call    NtfsQueryFileLayout
 * 00000001C00FAFED: jmp     loc_1C00FAB7F
 * 00000001C00FAFF2: sub     ebx, ebp
 * 00000001C00FAFF4: jnz     loc_1C01D306A
 * 00000001C00FAFFA: mov     rdx, rsi
 * 00000001C00FAFFD: mov     rcx, rdi; int
 * 00000001C00FB000: call    NtfsSetSparse
 * 00000001C00FB005: jmp     loc_1C00FAB7F
 * 00000001C00FB00A: sub     ebx, 901B4h
 * 00000001C00FB010: jz      loc_1C01D31C1
 * 00000001C00FB016: sub     ebx, 38h ; '8'
 * 00000001C00FB019: jz      loc_1C01D31B0
 * 00000001C00FB01F: sub     ebx, 8
 * 00000001C00FB022: jz      loc_1C01D319F
 * 00000001C00FB028: sub     ebx, ebp
 * 00000001C00FB02A: jz      short loc_1C00FAFC2
 * 00000001C00FB02C: sub     ebx, ebp
 * 00000001C00FB02E: jz      loc_1C01D3183
 * 00000001C00FB034: cmp     ebx, ebp
 * 00000001C00FB036: jnz     loc_1C00FADA2
 * 00000001C00FB03C: jmp     short loc_1C00FAFC2
 * 00000001C00FB03E: cmp     ebx, 90260h
 * 00000001C00FB044: jz      loc_1C01D34CB
 * 00000001C00FB04A: cmp     ebx, 90404h
 * 00000001C00FB050: jz      loc_1C01D34BA
 * 00000001C00FB056: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FB05C: mov     ebp, 0C0000010h
 * 00000001C00FB061: test    al, al
 * 00000001C00FB063: jz      short loc_1C00FB074
 * 00000001C00FB065: mov     r8d, 120873h
 * 00000001C00FB06B: mov     edx, ebp
 * 00000001C00FB06D: xor     ecx, ecx
 * 00000001C00FB06F: call    NtfsStatusTraceAndDebugInternal
 * 00000001C00FB074: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FB07A: mov     ebx, ebp
 * 00000001C00FB07C: test    al, al
 * 00000001C00FB07E: jz      loc_1C00FADDC
 * 00000001C00FB084: mov     r8d, 120874h
 * 00000001C00FB08A: jmp     loc_1C00FADD2
 * 00000001C00FB08F: sub     ebx, ebp
 * 00000001C00FB091: jz      loc_1C00FAFC2
 * 00000001C00FB097: sub     ebx, 1Ch
 * 00000001C00FB09A: jz      loc_1C00FAFC2
 * 00000001C00FB0A0: sub     ebx, 54h ; 'T'
 * 00000001C00FB0A3: jz      loc_1C00FAFC2
 * 00000001C00FB0A9: sub     ebx, ebp
 * 00000001C00FB0AB: jz      loc_1C00FAFC2
 * 00000001C00FB0B1: sub     ebx, 80h
 * 00000001C00FB0B7: jnz     loc_1C01D33B2
 * 00000001C00FB0BD: mov     rdx, rsi
 * 00000001C00FB0C0: mov     rcx, rdi
 * 00000001C00FB0C3: call    NtfsOffloadRead
 * 00000001C00FB0C8: jmp     loc_1C00FAB7F
 * 00000001C00FB0CD: mov     rdx, rsi
 * 00000001C00FB0D0: mov     rcx, rdi
 * 00000001C00FB0D3: call    NtfsGetStatistics
 * 00000001C00FB0D8: jmp     loc_1C00FAB7F
 * 00000001C00FB0DD: jz      loc_1C00FB1EE
 * 00000001C00FB0E3: sub     ebx, 90000h
 * 00000001C00FB0E9: jz      loc_1C00FAB74
 * 00000001C00FB0EF: sub     ebx, ebp
 * 00000001C00FB0F1: jz      loc_1C00FAB74
 * 00000001C00FB0F7: sub     ebx, ebp
 * 00000001C00FB0F9: jz      loc_1C00FAB74
 * 00000001C00FB0FF: sub     ebx, ebp
 * 00000001C00FB101: jz      loc_1C00FAB74
 * 00000001C00FB107: sub     ebx, ebp
 * 00000001C00FB109: jz      loc_1C00FAB74
 * 00000001C00FB10F: sub     ebx, ebp
 * 00000001C00FB111: jz      loc_1C00FAB74
 * 00000001C00FB117: cmp     ebx, ebp
 * 00000001C00FB119: jnz     loc_1C00FADA2
 * 00000001C00FB11F: mov     rdx, rsi
 * 00000001C00FB122: mov     rcx, rdi
 * 00000001C00FB125: call    NtfsLockVolume
 * 00000001C00FB12A: jmp     loc_1C00FAB7F
 * 00000001C00FB12F: mov     rdx, rsi
 * 00000001C00FB132: mov     rcx, rdi
 * 00000001C00FB135: call    NtfsSetExtendedDasdIo
 * 00000001C00FB13A: jmp     loc_1C00FAB7F
 * 00000001C00FB13F: mov     rdx, rsi
 * 00000001C00FB142: mov     rcx, rdi
 * 00000001C00FB145: call    NtfsIsVolumeDirty
 * 00000001C00FB14A: jmp     loc_1C00FAB7F
 * 00000001C00FB14F: cmp     ebx, 13h
 * 00000001C00FB152: jnz     loc_1C00FADA2
 * 00000001C00FB158: mov     rdx, rsi
 * 00000001C00FB15B: mov     rcx, rdi
 * 00000001C00FB15E: call    NtfsSetBootloaderAccessed
 * 00000001C00FB163: jmp     loc_1C00FAB7F
 * 00000001C00FB168: mov     rdx, rsi
 * 00000001C00FB16B: mov     rcx, rdi
 * 00000001C00FB16E: call    NtfsQueryRetrievalPointers
 * 00000001C00FB173: jmp     loc_1C00FAB7F
 * 00000001C00FB178: mov     rdx, rsi
 * 00000001C00FB17B: mov     rcx, rdi
 * 00000001C00FB17E: call    NtfsSendFileTypeNotification
 * 00000001C00FB183: jmp     loc_1C00FAB7F
 * 00000001C00FB188: sub     ebx, 903F0h
 * 00000001C00FB18E: jz      loc_1C01D335E
 * 00000001C00FB194: sub     ebx, 1Ch
 * 00000001C00FB197: jz      loc_1C01D334D
 * 00000001C00FB19D: sub     ebx, ebp
 * 00000001C00FB19F: jz      loc_1C00FB247
 * 00000001C00FB1A5: sub     ebx, ebp
 * 00000001C00FB1A7: jnz     loc_1C01D331F
 * 00000001C00FB1AD: mov     rdx, rsi
 * 00000001C00FB1B0: mov     rcx, rdi
 * 00000001C00FB1B3: call    NtfsQueryStorageReserve
 * 00000001C00FB1B8: jmp     loc_1C00FAB7F
 * 00000001C00FB1BD: mov     rdx, rsi
 * 00000001C00FB1C0: mov     rcx, rdi
 * 00000001C00FB1C3: call    NtfsFileLevelTrim
 * 00000001C00FB1C8: jmp     loc_1C00FAB7F
 * 00000001C00FB1CD: mov     rdx, rsi
 * 00000001C00FB1D0: mov     rcx, rdi
 * 00000001C00FB1D3: call    NtfsGetVolumeData
 * 00000001C00FB1D8: jmp     loc_1C00FAB7F
 * 00000001C00FB1DD: sub     ebx, 4Fh ; 'O'
 * 00000001C00FB1E0: jz      loc_1C01D3377
 * 00000001C00FB1E6: cmp     ebx, 2Ah ; '*'
 * 00000001C00FB1E9: jmp     loc_1C00FB036
 * 00000001C00FB1EE: mov     rdx, rsi
 * 00000001C00FB1F1: mov     rcx, rdi
 * 00000001C00FB1F4: call    NtfsUnlockVolume
 * 00000001C00FB1F9: jmp     loc_1C00FAB7F
 * 00000001C00FB1FE: mov     eax, [rdi+0Ch]
 * 00000001C00FB201: test    al, 1
 * 00000001C00FB203: jz      loc_1C01D2FF3
 * 00000001C00FB209: lea     rdx, [rsp+78h+var_38+8]
 * 00000001C00FB20E: mov     rcx, rsi
 * 00000001C00FB211: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C00FB218: nop     dword ptr [rax+rax+00h]
 * 00000001C00FB21D: lea     rcx, [rsp+78h+var_38+8]
 * 00000001C00FB222: mov     rdx, rsi
 * 00000001C00FB225: test    eax, eax
 * 00000001C00FB227: cmovs   rcx, r14
 * 00000001C00FB22B: mov     qword ptr [rsp+78h+var_38], rcx
 * 00000001C00FB230: mov     rcx, rdi
 * 00000001C00FB233: call    NtfsDismountVolume
 * 00000001C00FB238: mov     ebx, eax
 * 00000001C00FB23A: test    eax, eax
 * 00000001C00FB23C: jns     loc_1C00FAB81
 * 00000001C00FB242: jmp     loc_1C01D2FFE
 * 00000001C00FB247: mov     rdx, rsi
 * 00000001C00FB24A: mov     rcx, rdi
 * 00000001C00FB24D: call    NtfsDefineStorageReserve
 * 00000001C00FB252: jmp     loc_1C00FAB7F
 * 00000001C00FB257: mov     rdx, rsi
 * 00000001C00FB25A: mov     rcx, rdi; int
 * 00000001C00FB25D: call    NtfsDeleteUsnJournal
 * 00000001C00FB262: jmp     loc_1C00FAB7F
 * 00000001C00FB267: mov     rdx, rsi
 * 00000001C00FB26A: mov     rcx, rdi
 * 00000001C00FB26D: call    NtfsQueryStorageClasses
 * 00000001C00FB272: jmp     loc_1C00FAB7F
 * 00000001C01D2F6E: cmp     [rcx+29h], bpl
 * 00000001C01D2F72: jb      loc_1C00FAA98
 * 00000001C01D2F78: test    rdi, rdi
 * 00000001C01D2F7B: jz      short loc_1C01D2F8A
 * 00000001C01D2F7D: test    dword ptr [rdi+10h], 100000h
 * 00000001C01D2F84: jnz     loc_1C00FAA98
 * 00000001C01D2F8A: movzx   eax, byte ptr [rdx+1]
 * 00000001C01D2F8E: lea     r8, WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids
 * 00000001C01D2F95: mov     rcx, [rcx+18h]
 * 00000001C01D2F99: mov     edx, 0Ah
 * 00000001C01D2F9E: mov     [rsp+78h+var_40], ebx
 * 00000001C01D2FA2: mov     r9, rsi
 * 00000001C01D2FA5: mov     [rsp+78h+var_48], eax
 * 00000001C01D2FA9: mov     rax, [rdi+60h]
 * 00000001C01D2FAD: mov     [rsp+78h+var_50], rax
 * 00000001C01D2FB2: mov     [rsp+78h+var_58], rdi
 * 00000001C01D2FB7: call    WPP_SF_qqqDD
 * 00000001C01D2FBC: nop
 * 00000001C01D2FBD: jmp     loc_1C00FAA98
 * 00000001C01D2FC2: mov     rdx, rsi
 * 00000001C01D2FC5: mov     rcx, rdi
 * 00000001C01D2FC8: call    NtfsMarkVolumeDirty
 * 00000001C01D2FCD: nop
 * 00000001C01D2FCE: jmp     loc_1C00FAB7F
 * 00000001C01D2FD3: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01D2FD9: test    rsi, rsi
 * 00000001C01D2FDC: mov     ebx, r14d
 * 00000001C01D2FDF: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01D2FE7: setnz   r9b
 * 00000001C01D2FEB: xor     r8d, r8d
 * 00000001C01D2FEE: jmp     loc_1C00FADEB
 * 00000001C01D2FF3: mov     rdx, rsi
 * 00000001C01D2FF6: mov     rcx, rdi
 * 00000001C01D2FF9: jmp     loc_1C00FADFB
 * 00000001C01D2FFE: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 20h
 * 00000001C01D3005: jz      loc_1C00FAB81
 * 00000001C01D300B: mov     r8, qword ptr [rsp+78h+var_38]
 * 00000001C01D3010: mov     r9d, eax
 * 00000001C01D3013: call    McTemplateK0d_EtwWriteTransfer
 * 00000001C01D3018: nop
 * 00000001C01D3019: jmp     loc_1C00FAB81
 * 00000001C01D301E: mov     rdx, rsi
 * 00000001C01D3021: mov     rcx, rdi
 * 00000001C01D3024: call    NtfsGetMftRecord
 * 00000001C01D3029: nop
 * 00000001C01D302A: jmp     loc_1C00FAB7F
 * 00000001C01D302F: cmp     ebx, ebp
 * 00000001C01D3031: jnz     loc_1C00FADA2
 * 00000001C01D3037: mov     rdx, rsi
 * 00000001C01D303A: mov     rcx, rdi
 * 00000001C01D303D: call    NtfsSetReparsePoint
 * 00000001C01D3042: nop
 * 00000001C01D3043: jmp     loc_1C00FAB7F
 * 00000001C01D3048: mov     rdx, rsi
 * 00000001C01D304B: mov     rcx, rdi
 * 00000001C01D304E: call    NtfsSetObjectId
 * 00000001C01D3053: nop
 * 00000001C01D3054: jmp     loc_1C00FAB7F
 * 00000001C01D3059: mov     rdx, rsi
 * 00000001C01D305C: mov     rcx, rdi; int
 * 00000001C01D305F: call    NtfsFindFilesOwnedBySid
 * 00000001C01D3064: nop
 * 00000001C01D3065: jmp     loc_1C00FAB7F
 * 00000001C01D306A: cmp     ebx, 13h
 * 00000001C01D306D: jnz     loc_1C00FADA2
 * 00000001C01D3073: mov     rdx, rsi
 * 00000001C01D3076: mov     rcx, rdi; int
 * 00000001C01D3079: call    NtfsSetEncryption
 * 00000001C01D307E: nop
 * 00000001C01D307F: jmp     loc_1C00FAB7F
 * 00000001C01D3084: mov     rdx, rsi
 * 00000001C01D3087: mov     rcx, rdi
 * 00000001C01D308A: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01D308F: nop
 * 00000001C01D3090: jmp     loc_1C00FAB7F
 * 00000001C01D3095: mov     rdx, rsi
 * 00000001C01D3098: mov     rcx, rdi
 * 00000001C01D309B: call    NtfsEnumerateUsnData
 * 00000001C01D30A0: nop
 * 00000001C01D30A1: jmp     loc_1C00FAB7F
 * 00000001C01D30A6: mov     rdx, rsi
 * 00000001C01D30A9: mov     rcx, rdi; int
 * 00000001C01D30AC: call    NtfsDeleteReparsePoint
 * 00000001C01D30B1: nop
 * 00000001C01D30B2: jmp     loc_1C00FAB7F
 * 00000001C01D30B7: mov     rdx, rsi
 * 00000001C01D30BA: mov     rcx, rdi
 * 00000001C01D30BD: call    NtfsEncryptionFsctl
 * 00000001C01D30C2: nop
 * 00000001C01D30C3: jmp     loc_1C00FAB7F
 * 00000001C01D30C8: xor     r8d, r8d
 * 00000001C01D30CB: jmp     short loc_1C01D30D0
 * 00000001C01D30CD: mov     r8b, 1
 * 00000001C01D30D0: mov     rdx, rsi
 * 00000001C01D30D3: mov     rcx, rdi; int
 * 00000001C01D30D6: call    NtfsChangeVolumeSize
 * 00000001C01D30DB: nop
 * 00000001C01D30DC: jmp     loc_1C00FAB7F
 * 00000001C01D30E1: mov     rdx, rsi
 * 00000001C01D30E4: mov     rcx, rdi; int
 * 00000001C01D30E7: call    NtfsCreateUsnJournal
 * 00000001C01D30EC: nop
 * 00000001C01D30ED: jmp     loc_1C00FAB7F
 * 00000001C01D30F2: mov     rdx, rsi
 * 00000001C01D30F5: mov     rcx, rdi; int
 * 00000001C01D30F8: call    NtfsReadRawEncrypted
 * 00000001C01D30FD: nop
 * 00000001C01D30FE: jmp     loc_1C00FAB7F
 * 00000001C01D3103: mov     rdx, rsi
 * 00000001C01D3106: mov     rcx, rdi; int
 * 00000001C01D3109: call    NtfsWriteRawEncrypted
 * 00000001C01D310E: nop
 * 00000001C01D310F: jmp     loc_1C00FAB7F
 * 00000001C01D3114: sub     ebx, 74h ; 't'
 * 00000001C01D3117: jz      short loc_1C01D3172
 * 00000001C01D3119: sub     ebx, ebp
 * 00000001C01D311B: jz      short loc_1C01D3161
 * 00000001C01D311D: sub     ebx, ebp
 * 00000001C01D311F: jz      short loc_1C01D3150
 * 00000001C01D3121: sub     ebx, ebp
 * 00000001C01D3123: jz      short loc_1C01D313F
 * 00000001C01D3125: cmp     ebx, 8
 * 00000001C01D3128: jnz     loc_1C00FADA2
 * 00000001C01D312E: mov     rdx, rsi
 * 00000001C01D3131: mov     rcx, rdi
 * 00000001C01D3134: call    NtfsInitiateRepair
 * 00000001C01D3139: nop
 * 00000001C01D313A: jmp     loc_1C00FAB7F
 * 00000001C01D313F: mov     rdx, rsi
 * 00000001C01D3142: mov     rcx, rdi
 * 00000001C01D3145: call    NtfsWaitForRepair
 * 00000001C01D314A: nop
 * 00000001C01D314B: jmp     loc_1C00FAB7F
 * 00000001C01D3150: mov     rdx, rsi
 * 00000001C01D3153: mov     rcx, rdi
 * 00000001C01D3156: call    NtfsGetRepairState
 * 00000001C01D315B: nop
 * 00000001C01D315C: jmp     loc_1C00FAB7F
 * 00000001C01D3161: mov     rdx, rsi
 * 00000001C01D3164: mov     rcx, rdi
 * 00000001C01D3167: call    NtfsSetRepairState
 * 00000001C01D316C: nop
 * 00000001C01D316D: jmp     loc_1C00FAB7F
 * 00000001C01D3172: mov     rdx, rsi
 * 00000001C01D3175: mov     rcx, rdi; int
 * 00000001C01D3178: call    NtfsSetZeroOnDeallocate
 * 00000001C01D317D: nop
 * 00000001C01D317E: jmp     loc_1C00FAB7F
 * 00000001C01D3183: mov     eax, [rdi+0Ch]
 * 00000001C01D3186: mov     rdx, rsi
 * 00000001C01D3189: mov     rcx, rdi
 * 00000001C01D318C: test    al, 1
 * 00000001C01D318E: jz      loc_1C00FADFB
 * 00000001C01D3194: call    NtfsLookupStreamFromCluster
 * 00000001C01D3199: nop
 * 00000001C01D319A: jmp     loc_1C00FAB7F
 * 00000001C01D319F: mov     rdx, rsi
 * 00000001C01D31A2: mov     rcx, rdi
 * 00000001C01D31A5: call    NtfsGlobalSdUpdate
 * 00000001C01D31AA: nop
 * 00000001C01D31AB: jmp     loc_1C00FAB7F
 * 00000001C01D31B0: mov     rdx, rsi
 * 00000001C01D31B3: mov     rcx, rdi
 * 00000001C01D31B6: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01D31BB: nop
 * 00000001C01D31BC: jmp     loc_1C00FAB7F
 * 00000001C01D31C1: mov     rdx, rsi
 * 00000001C01D31C4: mov     rcx, rdi
 * 00000001C01D31C7: call    NtfsSetShortNameBehavior
 * 00000001C01D31CC: nop
 * 00000001C01D31CD: jmp     loc_1C00FAB7F
 * 00000001C01D31D2: mov     rdx, rsi
 * 00000001C01D31D5: mov     rcx, rdi
 * 00000001C01D31D8: call    NtfsQueryPersistentVolumeState
 * 00000001C01D31DD: nop
 * 00000001C01D31DE: jmp     loc_1C00FAB7F
 * 00000001C01D31E3: mov     rdx, rsi
 * 00000001C01D31E6: mov     rcx, rdi
 * 00000001C01D31E9: call    NtfsSetPersistentVolumeState
 * 00000001C01D31EE: nop
 * 00000001C01D31EF: jmp     loc_1C00FAB7F
 * 00000001C01D31F4: mov     rdx, rsi
 * 00000001C01D31F7: mov     rcx, rdi
 * 00000001C01D31FA: call    NtfsGetRetrievalPointerBase
 * 00000001C01D31FF: nop
 * 00000001C01D3200: jmp     loc_1C00FAB7F
 * 00000001C01D3205: mov     rdx, rsi
 * 00000001C01D3208: mov     rcx, rdi
 * 00000001C01D320B: call    NtfsGetBootAreaInfo
 * 00000001C01D3210: nop
 * 00000001C01D3211: jmp     loc_1C00FAB7F
 * 00000001C01D3216: mov     rdx, rsi
 * 00000001C01D3219: mov     rcx, rdi
 * 00000001C01D321C: call    NtfsCheckForSection
 * 00000001C01D3221: nop
 * 00000001C01D3222: jmp     loc_1C00FAB7F
 * 00000001C01D3227: mov     rdx, rsi
 * 00000001C01D322A: mov     rcx, rdi; int
 * 00000001C01D322D: call    NtfsUsnTrackModifiedRanges
 * 00000001C01D3232: nop
 * 00000001C01D3233: jmp     loc_1C00FAB7F
 * 00000001C01D3238: mov     rdx, rsi
 * 00000001C01D323B: mov     rcx, rdi
 * 00000001C01D323E: call    NtfsQueryRegionInfo
 * 00000001C01D3243: nop
 * 00000001C01D3244: jmp     loc_1C00FAB7F
 * 00000001C01D3249: mov     rdx, rsi
 * 00000001C01D324C: mov     rcx, rdi
 * 00000001C01D324F: call    NtfsWriteUsnReason
 * 00000001C01D3254: nop
 * 00000001C01D3255: jmp     loc_1C00FAB7F
 * 00000001C01D325A: mov     eax, [rdi+0Ch]
 * 00000001C01D325D: mov     rdx, rsi
 * 00000001C01D3260: mov     rcx, rdi
 * 00000001C01D3263: test    al, 1
 * 00000001C01D3265: jz      loc_1C00FADFB
 * 00000001C01D326B: call    NtfsScrubData
 * 00000001C01D3270: nop
 * 00000001C01D3271: jmp     loc_1C00FAB7F
 * 00000001C01D3276: mov     rdx, rsi
 * 00000001C01D3279: mov     rcx, rdi
 * 00000001C01D327C: call    NtfsSparseOverAllocate
 * 00000001C01D3281: nop
 * 00000001C01D3282: jmp     loc_1C00FAB7F
 * 00000001C01D3287: mov     rdx, rsi
 * 00000001C01D328A: mov     rcx, rdi; int
 * 00000001C01D328D: call    NtfsQueryVolumeNumaInfo
 * 00000001C01D3292: nop
 * 00000001C01D3293: jmp     loc_1C00FAB7F
 * 00000001C01D3298: mov     r9b, 1
 * 00000001C01D329B: mov     r8b, r9b
 * 00000001C01D329E: jmp     loc_1C00FAC7A
 * 00000001C01D32A3: mov     rdx, rsi
 * 00000001C01D32A6: mov     rcx, rdi
 * 00000001C01D32A9: call    NtfsQueryDirectAccessExtents
 * 00000001C01D32AE: nop
 * 00000001C01D32AF: jmp     loc_1C00FAB7F
 * 00000001C01D32B4: mov     rdx, rsi
 * 00000001C01D32B7: mov     rcx, rdi
 * 00000001C01D32BA: call    NtfsGetStatisticsEx
 * 00000001C01D32BF: nop
 * 00000001C01D32C0: jmp     loc_1C00FAB7F
 * 00000001C01D32C5: mov     rdx, rsi
 * 00000001C01D32C8: mov     rcx, rdi
 * 00000001C01D32CB: call    NtfsCleanVolumeMetadata
 * 00000001C01D32D0: nop
 * 00000001C01D32D1: jmp     loc_1C00FAB7F
 * 00000001C01D32D6: mov     eax, [rdi+0Ch]
 * 00000001C01D32D9: mov     rdx, rsi
 * 00000001C01D32DC: mov     rcx, rdi; int
 * 00000001C01D32DF: test    al, 1
 * 00000001C01D32E1: jz      loc_1C00FADFB
 * 00000001C01D32E7: call    NtfsQueryFileMetadataOptimization
 * 00000001C01D32EC: nop
 * 00000001C01D32ED: jmp     loc_1C00FAB7F
 * 00000001C01D32F2: mov     eax, [rdi+0Ch]
 * 00000001C01D32F5: mov     rdx, rsi
 * 00000001C01D32F8: mov     rcx, rdi; int
 * 00000001C01D32FB: test    al, 1
 * 00000001C01D32FD: jz      loc_1C00FADFB
 * 00000001C01D3303: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01D3308: nop
 * 00000001C01D3309: jmp     loc_1C00FAB7F
 * 00000001C01D330E: mov     rdx, rsi
 * 00000001C01D3311: mov     rcx, rdi
 * 00000001C01D3314: call    NtfsQueryBadRanges
 * 00000001C01D3319: nop
 * 00000001C01D331A: jmp     loc_1C00FAB7F
 * 00000001C01D331F: sub     ebx, ebp
 * 00000001C01D3321: jz      short loc_1C01D333C
 * 00000001C01D3323: cmp     ebx, ebp
 * 00000001C01D3325: jnz     loc_1C00FADA2
 * 00000001C01D332B: mov     rdx, rsi
 * 00000001C01D332E: mov     rcx, rdi
 * 00000001C01D3331: call    NtfsRepairStorageReserve
 * 00000001C01D3336: nop
 * 00000001C01D3337: jmp     loc_1C00FAB7F
 * 00000001C01D333C: mov     rdx, rsi
 * 00000001C01D333F: mov     rcx, rdi
 * 00000001C01D3342: call    NtfsDeleteStorageReserve
 * 00000001C01D3347: nop
 * 00000001C01D3348: jmp     loc_1C00FAB7F
 * 00000001C01D334D: mov     rdx, rsi
 * 00000001C01D3350: mov     rcx, rdi
 * 00000001C01D3353: call    NtfsSetReparsePointEx
 * 00000001C01D3358: nop
 * 00000001C01D3359: jmp     loc_1C00FAB7F
 * 00000001C01D335E: mov     rdx, rsi
 * 00000001C01D3361: mov     rcx, rdi; int
 * 00000001C01D3364: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01D3369: nop
 * 00000001C01D336A: jmp     loc_1C00FAB7F
 * 00000001C01D336F: mov     r8b, 1
 * 00000001C01D3372: jmp     loc_1C00FAC1E
 * 00000001C01D3377: mov     rdx, rsi
 * 00000001C01D337A: mov     rcx, rdi; int
 * 00000001C01D337D: call    NtfsReadFromPlex
 * 00000001C01D3382: nop
 * 00000001C01D3383: jmp     loc_1C00FAB7F
 * 00000001C01D3388: mov     rdx, rsi
 * 00000001C01D338B: mov     rcx, rdi
 * 00000001C01D338E: call    NtfsToggleTraceVolume
 * 00000001C01D3393: nop
 * 00000001C01D3394: jmp     loc_1C00FAB7F
 * 00000001C01D3399: xor     r8d, r8d
 * 00000001C01D339C: jmp     short loc_1C01D33A1
 * 00000001C01D339E: mov     r8b, 1
 * 00000001C01D33A1: mov     rdx, rsi
 * 00000001C01D33A4: mov     rcx, rdi
 * 00000001C01D33A7: call    NtfsSetBreakOnCorrupt
 * 00000001C01D33AC: nop
 * 00000001C01D33AD: jmp     loc_1C00FAB7F
 * 00000001C01D33B2: cmp     ebx, 3E64h
 * 00000001C01D33B8: jnz     loc_1C00FADA2
 * 00000001C01D33BE: mov     rdx, rsi
 * 00000001C01D33C1: mov     rcx, rdi; int
 * 00000001C01D33C4: call    NtfsZeroRange
 * 00000001C01D33C9: nop
 * 00000001C01D33CA: jmp     loc_1C00FAB7F
 * 00000001C01D33CF: jz      short loc_1C01D33FF
 * 00000001C01D33D1: sub     ebx, 98150h
 * 00000001C01D33D7: jz      short loc_1C01D33FF
 * 00000001C01D33D9: sub     ebx, ebp
 * 00000001C01D33DB: jz      short loc_1C01D33FF
 * 00000001C01D33DD: sub     ebx, ebp
 * 00000001C01D33DF: jz      short loc_1C01D33FF
 * 00000001C01D33E1: sub     ebx, ebp
 * 00000001C01D33E3: jz      loc_1C00FAFC2
 * 00000001C01D33E9: sub     ebx, 8
 * 00000001C01D33EC: jz      loc_1C00FAFC2
 * 00000001C01D33F2: sub     ebx, ebp
 * 00000001C01D33F4: jz      short loc_1C01D33FF
 * 00000001C01D33F6: cmp     ebx, 10h
 * 00000001C01D33F9: jnz     loc_1C00FADA2
 * 00000001C01D33FF: test    cs:dword_1C0097350, 800000h
 * 00000001C01D3409: jnz     loc_1C00FAFC2
 * 00000001C01D340F: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01D3415: mov     ebx, 0C00000BBh
 * 00000001C01D341A: test    al, al
 * 00000001C01D341C: jz      short loc_1C01D342D
 * 00000001C01D341E: mov     r8d, 1207A7h
 * 00000001C01D3424: mov     edx, ebx
 * 00000001C01D3426: xor     ecx, ecx
 * 00000001C01D3428: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01D342D: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01D3433: test    al, al
 * 00000001C01D3435: jz      short loc_1C01D3447
 * 00000001C01D3437: mov     r8d, 1207A8h
 * 00000001C01D343D: mov     edx, ebx
 * 00000001C01D343F: mov     rcx, rdi
 * 00000001C01D3442: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01D3447: mov     r8d, ebx
 * 00000001C01D344A: jmp     loc_1C00FADDF
 * 00000001C01D344F: sub     ebx, 274h
 * 00000001C01D3455: jz      short loc_1C01D348D
 * 00000001C01D3457: sub     ebx, 8Ch
 * 00000001C01D345D: jz      short loc_1C01D347C
 * 00000001C01D345F: cmp     ebx, 0E0h
 * 00000001C01D3465: jnz     loc_1C00FADA2
 * 00000001C01D346B: mov     rdx, rsi; Irp
 * 00000001C01D346E: mov     rcx, rdi; int
 * 00000001C01D3471: call    NtfsRearrangeFile
 * 00000001C01D3476: nop
 * 00000001C01D3477: jmp     loc_1C00FAB7F
 * 00000001C01D347C: mov     rdx, rsi
 * 00000001C01D347F: mov     rcx, rdi; int
 * 00000001C01D3482: call    NtfsShuffleFile
 * 00000001C01D3487: nop
 * 00000001C01D3488: jmp     loc_1C00FAB7F
 * 00000001C01D348D: mov     eax, [rdi+0Ch]
 * 00000001C01D3490: mov     rdx, rsi
 * 00000001C01D3493: mov     rcx, rdi
 * 00000001C01D3496: test    al, 1
 * 00000001C01D3498: jz      loc_1C00FADFB
 * 00000001C01D349E: call    NtfsRepairCopies
 * 00000001C01D34A3: nop
 * 00000001C01D34A4: jmp     loc_1C00FAB7F
 * 00000001C01D34A9: mov     rdx, rsi
 * 00000001C01D34AC: mov     rcx, rdi
 * 00000001C01D34AF: call    NtfsOffloadWrite
 * 00000001C01D34B4: nop
 * 00000001C01D34B5: jmp     loc_1C00FAB7F
 * 00000001C01D34BA: mov     rdx, rsi
 * 00000001C01D34BD: mov     rcx, rdi
 * 00000001C01D34C0: call    NtfsEncryptionKeyCtl
 * 00000001C01D34C5: nop
 * 00000001C01D34C6: jmp     loc_1C00FAB7F
 * 00000001C01D34CB: mov     rdx, rsi
 * 00000001C01D34CE: mov     rcx, rdi
 * 00000001C01D34D1: call    NtfsGlobalCorruptionHandling
 * 00000001C01D34D6: nop
 * 00000001C01D34D7: jmp     loc_1C00FAB7F
 */
