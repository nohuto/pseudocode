/*
 * XREFs of NtfsPostRequest @ 0x1C0011ED0
 * Callers:
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001F340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x1C0011F5C (NtfsAddToWorkqueInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C001253C (NtfsPrePostIrpInternal.c)
 *     NtfsAddToNewThread @ 0x1C006008C (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, int a3, char a4)
{
  char v5; // si
  __int64 v8; // r8
  __int64 v9; // r9

  v5 = a3;
  LOBYTE(a3) = 1;
  NtfsPrePostIrpInternal((_DWORD)StartContext, a2, a3, 0, 1);
  StartContext[4] &= ~1u;
  if ( (StartContext[1] & 0x4000000) != 0 )
  {
    NtfsAddToNewThread(StartContext);
    return 259LL;
  }
  if ( a4 )
  {
    v9 = 0LL;
    goto LABEL_8;
  }
  LOBYTE(v9) = 1;
  if ( !v5 )
  {
LABEL_8:
    v8 = 0LL;
    goto LABEL_5;
  }
  LOBYTE(v8) = 1;
LABEL_5:
  NtfsAddToWorkqueInternal(StartContext, a2, v8, v9);
  return 259LL;
}
