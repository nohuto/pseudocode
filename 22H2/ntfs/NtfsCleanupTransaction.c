/*
 * XREFs of NtfsCleanupTransaction @ 0x1C001A8B0
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C001A4CC (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0104010 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01046B0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetBasicInfo @ 0x1C011E73C (NtfsSetBasicInfo.c)
 *     NtfsOpenNewAttr @ 0x1C013ED64 (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175E60 (NtfsCommonSetVolumeInfo.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020D9B4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsEncryptionFsctl @ 0x1C02147A0 (NtfsEncryptionFsctl.c)
 *     NtfsSetObjectId @ 0x1C0233520 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0233B0C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C0234E10 (NtfsCommonSetQuota.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02810C0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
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
  {
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
    __debugbreak();
  }
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 24)) )
  {
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 20);
    if ( v7 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
      JUMPOUT(0x1C003B9E2LL);
    }
  }
  return result;
}
