/*
 * XREFs of NtfsPostRequest @ 0x1C00180D0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 *     NtfsCommonSetQuota @ 0x1C0234E10 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00113B8 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001815C (NtfsAddToWorkqueInternal.c)
 *     NtfsAddToNewThread @ 0x1C005E92C (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, char a3, char a4)
{
  __int64 v8; // r8
  __int64 v9; // r9

  NtfsPrePostIrpInternal((__int64)StartContext, a2, 1, 0, 1);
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
  if ( !a3 )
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
