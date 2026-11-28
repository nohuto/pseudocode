/*
 * XREFs of sub_1800F0700 @ 0x1800F0700
 * Callers:
 *     sub_18015D320 @ 0x18015D320 (sub_18015D320.c)
 *     sub_18015D330 @ 0x18015D330 (sub_18015D330.c)
 *     sub_18015D340 @ 0x18015D340 (sub_18015D340.c)
 *     sub_18015D350 @ 0x18015D350 (sub_18015D350.c)
 *     sub_18015D360 @ 0x18015D360 (sub_18015D360.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800F0700(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDB30, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(that, &stru_1805BDBE0, riid, ppv);
    if ( result < 0 )
      return QISearch(that, &stru_1805BDC30, riid, ppv);
  }
  return result;
}
