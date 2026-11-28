/*
 * XREFs of sub_180053D50 @ 0x180053D50
 * Callers:
 *     sub_1801558C0 @ 0x1801558C0 (sub_1801558C0.c)
 *     sub_1801558D0 @ 0x1801558D0 (sub_1801558D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180053D50(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805B4B40, a2, a3);
}
