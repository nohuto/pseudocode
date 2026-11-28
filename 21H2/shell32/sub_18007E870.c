/*
 * XREFs of sub_18007E870 @ 0x18007E870
 * Callers:
 *     sub_18015D110 @ 0x18015D110 (sub_18015D110.c)
 *     sub_18015D120 @ 0x18015D120 (sub_18015D120.c)
 *     sub_18015D130 @ 0x18015D130 (sub_18015D130.c)
 *     sub_18015D140 @ 0x18015D140 (sub_18015D140.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007E870(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDA90, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
