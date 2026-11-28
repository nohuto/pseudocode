/*
 * XREFs of sub_1801E42D0 @ 0x1801E42D0
 * Callers:
 *     sub_180153EA0 @ 0x180153EA0 (sub_180153EA0.c)
 *     sub_180153EB0 @ 0x180153EB0 (sub_180153EB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801E42D0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805F6920, a2, a3);
}
