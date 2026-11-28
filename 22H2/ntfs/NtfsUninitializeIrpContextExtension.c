/*
 * XREFs of NtfsUninitializeIrpContextExtension @ 0x1C0053444
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeIrpContextExtension(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  void *v4; // rcx

  v1 = *(_QWORD **)(a1 + 472);
  v3 = (void *)v1[3];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    v1[3] = 0LL;
    v1 = *(_QWORD **)(a1 + 472);
  }
  v4 = (void *)v1[12];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    v1[12] = 0LL;
    v1 = *(_QWORD **)(a1 + 472);
  }
  ExFreePoolWithTag(v1, 0);
  *(_QWORD *)(a1 + 472) = 0LL;
}
