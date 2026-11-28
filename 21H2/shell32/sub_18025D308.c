/*
 * XREFs of sub_18025D308 @ 0x18025D308
 * Callers:
 *     sub_1802597C8 @ 0x1802597C8 (sub_1802597C8.c)
 *     sub_180547A3C @ 0x180547A3C (sub_180547A3C.c)
 * Callees:
 *     <none>
 */

BSTR *__fastcall sub_18025D308(BSTR *a1, const OLECHAR *a2)
{
  *a1 = SysAllocString(a2);
  return a1;
}
