/*
 * XREFs of NtfsPrePostIrp @ 0x1C005ED00
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C020D870 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00113B8 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
