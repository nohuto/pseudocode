/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C002DD08
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C017A47C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C017B07C (TxfIoCreateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsAcquireSharedVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 4477324LL);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
