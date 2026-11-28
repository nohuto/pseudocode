/*
 * XREFs of sub_18010A110 @ 0x18010A110
 * Callers:
 *     sub_18010A080 @ 0x18010A080 (sub_18010A080.c)
 *     sub_180157D40 @ 0x180157D40 (sub_180157D40.c)
 *     sub_180157D50 @ 0x180157D50 (sub_180157D50.c)
 *     sub_180157D60 @ 0x180157D60 (sub_180157D60.c)
 *     sub_180157D70 @ 0x180157D70 (sub_180157D70.c)
 *     sub_180157D80 @ 0x180157D80 (sub_180157D80.c)
 *     sub_180157D90 @ 0x180157D90 (sub_180157D90.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18010A110(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805C5530, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D00A0, riid, ppv);
  return result;
}
