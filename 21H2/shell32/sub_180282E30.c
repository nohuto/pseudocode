/*
 * XREFs of sub_180282E30 @ 0x180282E30
 * Callers:
 *     sub_180155F60 @ 0x180155F60 (sub_180155F60.c)
 *     sub_180155F70 @ 0x180155F70 (sub_180155F70.c)
 *     sub_180155F80 @ 0x180155F80 (sub_180155F80.c)
 *     sub_180155F90 @ 0x180155F90 (sub_180155F90.c)
 *     sub_1802896A0 @ 0x1802896A0 (sub_1802896A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180282E30(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F7F88, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D00A0, riid, ppv);
  return result;
}
