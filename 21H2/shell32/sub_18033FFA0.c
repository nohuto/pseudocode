/*
 * XREFs of sub_18033FFA0 @ 0x18033FFA0
 * Callers:
 *     sub_180158EF0 @ 0x180158EF0 (sub_180158EF0.c)
 *     sub_180158F00 @ 0x180158F00 (sub_180158F00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18033FFA0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F9110, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D0A00, riid, ppv);
  return result;
}
