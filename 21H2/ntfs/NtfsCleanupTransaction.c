/*
 * XREFs of NtfsCleanupTransaction @ 0x1C0017544
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0017160 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsSetBasicInfo @ 0x1C0158EE4 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0183590 (NtfsCommonSetVolumeInfo.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C02115E4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsEncryptionFsctl @ 0x1C0218418 (NtfsEncryptionFsctl.c)
 *     NtfsSetObjectId @ 0x1C0237370 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023795C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0286080 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 136);
  result = a2;
  if ( a1 != v3 && *(_BYTE *)(a1 + 28) == 3 )
    v3 = a1;
  v6 = *(_DWORD *)(v3 + 20);
  if ( v6 < 0 )
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 24)) )
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 20);
    if ( v7 < 0 )
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  }
  return result;
}
