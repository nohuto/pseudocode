/*
 * XREFs of sub_18002ADE0 @ 0x18002ADE0
 * Callers:
 *     sub_18015D370 @ 0x18015D370 (sub_18015D370.c)
 *     sub_18015D380 @ 0x18015D380 (sub_18015D380.c)
 *     sub_18015D390 @ 0x18015D390 (sub_18015D390.c)
 *     sub_18015D3A0 @ 0x18015D3A0 (sub_18015D3A0.c)
 *     sub_18015D3B0 @ 0x18015D3B0 (sub_18015D3B0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18002ADE0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDA30, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
