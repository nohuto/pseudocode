/*
 * XREFs of sub_180060CE0 @ 0x180060CE0
 * Callers:
 *     sub_180154F90 @ 0x180154F90 (sub_180154F90.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180060CE0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805B5BC0, a2, a3);
}
