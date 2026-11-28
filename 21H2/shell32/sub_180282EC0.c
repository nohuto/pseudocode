/*
 * XREFs of sub_180282EC0 @ 0x180282EC0
 * Callers:
 *     sub_180155FE0 @ 0x180155FE0 (sub_180155FE0.c)
 *     sub_180155FF0 @ 0x180155FF0 (sub_180155FF0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180282EC0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F7F60, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D0A00, riid, ppv);
  return result;
}
