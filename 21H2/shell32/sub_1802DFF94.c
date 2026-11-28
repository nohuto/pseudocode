/*
 * XREFs of sub_1802DFF94 @ 0x1802DFF94
 * Callers:
 *     sub_1802DFDC0 @ 0x1802DFDC0 (sub_1802DFDC0.c)
 *     sub_1802E5CB0 @ 0x1802E5CB0 (sub_1802E5CB0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802DFF94(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    result = DeleteObject(v2);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
