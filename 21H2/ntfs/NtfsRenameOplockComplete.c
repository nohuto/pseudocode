/*
 * XREFs of NtfsRenameOplockComplete @ 0x1C0211460
 * Callers:
 *     <none>
 * Callees:
 *     NtfsOplockComplete @ 0x1C02861F0 (NtfsOplockComplete.c)
 */

void __fastcall NtfsRenameOplockComplete(void **Context, PIRP Irp)
{
  void *v2; // rbx

  v2 = *Context;
  ExFreePoolWithTag(Context, 0);
  NtfsOplockComplete(v2, Irp);
}
