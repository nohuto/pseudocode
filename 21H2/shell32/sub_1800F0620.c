/*
 * XREFs of sub_1800F0620 @ 0x1800F0620
 * Callers:
 *     sub_18015D160 @ 0x18015D160 (sub_18015D160.c)
 *     sub_18015D170 @ 0x18015D170 (sub_18015D170.c)
 *     sub_18015D180 @ 0x18015D180 (sub_18015D180.c)
 *     sub_18015D190 @ 0x18015D190 (sub_18015D190.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800F0620(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BD960, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
