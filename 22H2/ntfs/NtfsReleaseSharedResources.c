/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00030A0
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D48E8 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5D60 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00E3444 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsFlushAndPurgeScb @ 0x1C010C248 (NtfsFlushAndPurgeScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0137E00 (NtfsOpenExistingPrefixFcb.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D644 (TxfCreateAndAcquireFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C017A8A4 (TxfAddTxfFileIdInternal.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0019B30 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C023824C (NtfsReleaseQuotaControl.c)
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
