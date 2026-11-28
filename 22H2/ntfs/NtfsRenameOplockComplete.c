/*
 * XREFs of NtfsRenameOplockComplete @ 0x1C020D830
 * Callers:
 *     <none>
 * Callees:
 *     NtfsOplockComplete @ 0x1C0281230 (NtfsOplockComplete.c)
 */

void __fastcall NtfsRenameOplockComplete(void **Context, PIRP Irp)
{
  void *v2; // rbx

  v2 = *Context;
  ExFreePoolWithTag(Context, 0);
  NtfsOplockComplete(v2, Irp);
}
