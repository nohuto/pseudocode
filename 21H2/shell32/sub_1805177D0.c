/*
 * XREFs of sub_1805177D0 @ 0x1805177D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805177D0(void *a1, const IID *a2, void **a3)
{
  *a3 = 0LL;
  return QISearch(a1, (LPCQITAB)&off_1805FE170, a2, a3);
}
