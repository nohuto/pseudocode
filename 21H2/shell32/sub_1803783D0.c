/*
 * XREFs of sub_1803783D0 @ 0x1803783D0
 * Callers:
 *     sub_180159780 @ 0x180159780 (sub_180159780.c)
 *     sub_180159790 @ 0x180159790 (sub_180159790.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803783D0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F7F60, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D0A00, riid, ppv);
  return result;
}
