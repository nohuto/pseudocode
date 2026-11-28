/*
 * XREFs of sub_18002AD00 @ 0x18002AD00
 * Callers:
 *     sub_18015CFF0 @ 0x18015CFF0 (sub_18015CFF0.c)
 *     sub_18015D000 @ 0x18015D000 (sub_18015D000.c)
 *     sub_18015D010 @ 0x18015D010 (sub_18015D010.c)
 *     sub_18015D020 @ 0x18015D020 (sub_18015D020.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18002AD00(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BD9B0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
