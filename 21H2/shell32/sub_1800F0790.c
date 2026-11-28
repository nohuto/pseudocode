/*
 * XREFs of sub_1800F0790 @ 0x1800F0790
 * Callers:
 *     sub_18015D030 @ 0x18015D030 (sub_18015D030.c)
 *     sub_18015D040 @ 0x18015D040 (sub_18015D040.c)
 *     sub_18015D050 @ 0x18015D050 (sub_18015D050.c)
 *     sub_18015D060 @ 0x18015D060 (sub_18015D060.c)
 *     sub_18015D070 @ 0x18015D070 (sub_18015D070.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800F0790(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDB70, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(that, &stru_1805BD9B0, riid, ppv);
    if ( result < 0 )
      return QISearch(that, &stru_1805BDC30, riid, ppv);
  }
  return result;
}
