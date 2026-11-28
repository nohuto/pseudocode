/*
 * XREFs of sub_1804A8290 @ 0x1804A8290
 * Callers:
 *     sub_18015DF30 @ 0x18015DF30 (sub_18015DF30.c)
 *     sub_18015DF40 @ 0x18015DF40 (sub_18015DF40.c)
 *     sub_18015DF50 @ 0x18015DF50 (sub_18015DF50.c)
 *     sub_18015DF60 @ 0x18015DF60 (sub_18015DF60.c)
 *     sub_18015DF70 @ 0x18015DF70 (sub_18015DF70.c)
 *     sub_18015DF80 @ 0x18015DF80 (sub_18015DF80.c)
 *     sub_18015DF90 @ 0x18015DF90 (sub_18015DF90.c)
 *     sub_18015DFA0 @ 0x18015DFA0 (sub_18015DFA0.c)
 *     sub_18015DFB0 @ 0x18015DFB0 (sub_18015DFB0.c)
 *     sub_1804AA0C8 @ 0x1804AA0C8 (sub_1804AA0C8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804A8290(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805FD000, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805AE240, riid, ppv);
  return result;
}
