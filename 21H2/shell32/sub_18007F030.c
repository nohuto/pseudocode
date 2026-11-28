/*
 * XREFs of sub_18007F030 @ 0x18007F030
 * Callers:
 *     sub_18015D1F0 @ 0x18015D1F0 (sub_18015D1F0.c)
 *     sub_18015D200 @ 0x18015D200 (sub_18015D200.c)
 *     sub_18015D210 @ 0x18015D210 (sub_18015D210.c)
 *     sub_18015D220 @ 0x18015D220 (sub_18015D220.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007F030(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDC00, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
