/*
 * XREFs of sub_18002AE50 @ 0x18002AE50
 * Callers:
 *     sub_18015D3C0 @ 0x18015D3C0 (sub_18015D3C0.c)
 *     sub_18015D3D0 @ 0x18015D3D0 (sub_18015D3D0.c)
 *     sub_18015D3E0 @ 0x18015D3E0 (sub_18015D3E0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18002AE50(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDA70, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
