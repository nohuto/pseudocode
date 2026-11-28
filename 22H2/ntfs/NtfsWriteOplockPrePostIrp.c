/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C005ED20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00113B8 (NtfsPrePostIrpInternal.c)
 *     NtfsFreeIoContext @ 0x1C0013D98 (NtfsFreeIoContext.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  int v4; // edi

  v4 = *Context[25] & 8;
  if ( !v4 )
    NtfsFreeIoContext((__int64)Context);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v4 != 0, 1);
}
