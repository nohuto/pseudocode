/*
 * XREFs of NtfsReleaseFcbTable @ 0x1C0125DE4
 * Callers:
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014190 (NtfsTeardownFromLcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001CEC8 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002EB4C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049B50 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C004E858 (NtfsConstructFilePath.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseFcbTable(__int64 a1, __int64 a2)
{
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
