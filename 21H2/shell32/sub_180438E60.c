/*
 * XREFs of sub_180438E60 @ 0x180438E60
 * Callers:
 *     sub_18015D1C0 @ 0x18015D1C0 (sub_18015D1C0.c)
 *     sub_18015D1D0 @ 0x18015D1D0 (sub_18015D1D0.c)
 *     sub_18015D1E0 @ 0x18015D1E0 (sub_18015D1E0.c)
 * Callees:
 *     sub_18007EE50 @ 0x18007EE50 (sub_18007EE50.c)
 */

HRESULT __fastcall sub_180438E60(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_18066BB08, riid, ppv);
  if ( result < 0 )
    return sub_18007EE50(that, riid, ppv);
  return result;
}
