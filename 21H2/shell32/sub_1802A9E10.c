/*
 * XREFs of sub_1802A9E10 @ 0x1802A9E10
 * Callers:
 *     sub_180157010 @ 0x180157010 (sub_180157010.c)
 *     sub_180157020 @ 0x180157020 (sub_180157020.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802A9E10(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805F8350, a2, a3);
}
