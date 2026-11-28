/*
 * XREFs of NtfsEncryptionKeyCtlWalker @ 0x1C0215690
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F0BC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtlWalker(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rax
  char v10; // [rsp+20h] [rbp-38h]

  v6 = 0;
  v7 = *(_QWORD *)(a1 + 104);
  v10 = NtfsAcquireSharedVcb(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 8040) == *a3 && (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( v8 )
    {
      v6 = NtfsFlushVolume((_DWORD *)a1, a2, *(_DWORD *)(v8 + 12) != 0 ? 259 : 512);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1223073LL);
      a3[1] = -1073741592;
      v6 = 0;
    }
  }
  if ( v10 )
    NtfsReleaseVcbCheckDelete(a1, a2);
  if ( (int)a3[1] >= 0 && v6 < 0 )
    a3[1] = v6;
  return NtfsPurgeFileRecordCache(a1);
}
