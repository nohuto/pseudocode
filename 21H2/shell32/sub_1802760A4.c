/*
 * XREFs of sub_1802760A4 @ 0x1802760A4
 * Callers:
 *     sub_180275C10 @ 0x180275C10 (sub_180275C10.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802760A4(__int64 a1)
{
  HDC v2; // rcx
  BOOL result; // eax

  v2 = *(HDC *)(a1 + 64);
  if ( v2 )
  {
    result = DeleteDC(v2);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
