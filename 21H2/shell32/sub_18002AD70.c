/*
 * XREFs of sub_18002AD70 @ 0x18002AD70
 * Callers:
 *     sub_18015D0A0 @ 0x18015D0A0 (sub_18015D0A0.c)
 *     sub_18015D0B0 @ 0x18015D0B0 (sub_18015D0B0.c)
 *     sub_18015D0C0 @ 0x18015D0C0 (sub_18015D0C0.c)
 *     sub_18015D0D0 @ 0x18015D0D0 (sub_18015D0D0.c)
 *     sub_18015D0E0 @ 0x18015D0E0 (sub_18015D0E0.c)
 *     sub_18015D0F0 @ 0x18015D0F0 (sub_18015D0F0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18002AD70(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BD9E0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
