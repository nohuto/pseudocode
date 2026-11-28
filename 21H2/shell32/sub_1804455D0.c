/*
 * XREFs of sub_1804455D0 @ 0x1804455D0
 * Callers:
 *     sub_18015D450 @ 0x18015D450 (sub_18015D450.c)
 *     sub_18015D460 @ 0x18015D460 (sub_18015D460.c)
 *     sub_18015D470 @ 0x18015D470 (sub_18015D470.c)
 *     sub_18015D480 @ 0x18015D480 (sub_18015D480.c)
 *     sub_18015D490 @ 0x18015D490 (sub_18015D490.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804455D0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805FC7E0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
