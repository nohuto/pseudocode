/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C002C8B0
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C017116C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0171D6C (TxfIoCreateFile.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 4477254LL);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
