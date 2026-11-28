/*
 * XREFs of sub_1804469C0 @ 0x1804469C0
 * Callers:
 *     sub_18015D4A0 @ 0x18015D4A0 (sub_18015D4A0.c)
 *     sub_18015D4B0 @ 0x18015D4B0 (sub_18015D4B0.c)
 *     sub_18015D4C0 @ 0x18015D4C0 (sub_18015D4C0.c)
 *     sub_18015D4D0 @ 0x18015D4D0 (sub_18015D4D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804469C0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805FC850, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
