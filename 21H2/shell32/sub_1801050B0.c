/*
 * XREFs of sub_1801050B0 @ 0x1801050B0
 * Callers:
 *     sub_18015D3F0 @ 0x18015D3F0 (sub_18015D3F0.c)
 *     sub_18015D400 @ 0x18015D400 (sub_18015D400.c)
 *     sub_18015D410 @ 0x18015D410 (sub_18015D410.c)
 *     sub_18015D420 @ 0x18015D420 (sub_18015D420.c)
 *     sub_18015D430 @ 0x18015D430 (sub_18015D430.c)
 * Callees:
 *     sub_18007EE50 @ 0x18007EE50 (sub_18007EE50.c)
 */

HRESULT __fastcall sub_1801050B0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805C3D10, riid, ppv);
  if ( result < 0 )
    return sub_18007EE50(that, riid, ppv);
  return result;
}
