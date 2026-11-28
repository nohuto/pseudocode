/*
 * XREFs of NtfsSetInformationOplockPrePostIrp @ 0x1C0001CC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C001253C (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(PVOID Context, PIRP Irp)
{
  NtfsPrePostIrpInternal((_DWORD)Context, (_DWORD)Irp, 1, 1, 1);
}
