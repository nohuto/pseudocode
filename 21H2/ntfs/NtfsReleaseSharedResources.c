/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00035B4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F2814 (NtfsUpdateFileDupInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01722AC (TxfAddTxfFileIdInternal.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C023C31C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  _QWORD *v3; // rdi
  int v4; // eax
  struct _ERESOURCE *v5; // rcx
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx
  void *v10; // rcx

  v1 = *(_WORD *)(a1 + 30);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( v3 )
        v4 = *(unsigned __int16 *)v3;
      else
        v4 = 0;
      if ( v4 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      }
      else if ( v3 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v3);
        }
        if ( *(_WORD *)v3 == 1794 )
          v5 = (struct _ERESOURCE *)(v3[13] + 64LL);
        else
          v5 = (struct _ERESOURCE *)v3[1];
        ExReleaseResourceLite(v5);
      }
      goto LABEL_31;
    }
    v6 = *(unsigned __int16 *)(a1 + 30);
    do
    {
      v7 = *v3;
      if ( *v3 )
      {
        if ( *(_WORD *)v7 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 104LL) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v3);
          }
          v8 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v9 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v9 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v9);
        }
        *v3 = 0LL;
      }
      ++v3;
      --v6;
    }
    while ( v6 );
    v10 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 28) != 18 )
    {
      ExFreePoolWithTag(v10, 0);
LABEL_31:
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 30) = 0;
      return;
    }
    memset(v10, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
  }
}
