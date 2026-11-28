/*
 * XREFs of sub_180018100 @ 0x180018100
 * Callers:
 *     sub_180155F10 @ 0x180155F10 (sub_180155F10.c)
 *     sub_180155F20 @ 0x180155F20 (sub_180155F20.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180018100(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805B1050, a2, a3);
}
