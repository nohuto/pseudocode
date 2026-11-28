/*
 * XREFs of sub_1802A52A0 @ 0x1802A52A0
 * Callers:
 *     sub_180156E70 @ 0x180156E70 (sub_180156E70.c)
 *     sub_180156E80 @ 0x180156E80 (sub_180156E80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802A52A0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805F8220, a2, a3);
}
