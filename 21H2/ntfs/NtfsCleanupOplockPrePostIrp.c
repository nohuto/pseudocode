/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C0060420
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsPrePostIrpInternal @ 0x1C001253C (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  NtfsReleaseVcb((__int64)Context, Context[12]);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
