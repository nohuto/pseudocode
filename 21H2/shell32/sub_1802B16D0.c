/*
 * XREFs of sub_1802B16D0 @ 0x1802B16D0
 * Callers:
 *     sub_1801570B0 @ 0x1801570B0 (sub_1801570B0.c)
 *     sub_1801570C0 @ 0x1801570C0 (sub_1801570C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802B16D0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F8390, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D0DC0, riid, ppv);
  return result;
}
