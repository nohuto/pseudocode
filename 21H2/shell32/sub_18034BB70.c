/*
 * XREFs of sub_18034BB70 @ 0x18034BB70
 * Callers:
 *     sub_180159240 @ 0x180159240 (sub_180159240.c)
 *     sub_180159250 @ 0x180159250 (sub_180159250.c)
 *     sub_180159260 @ 0x180159260 (sub_180159260.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18034BB70(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805F9250, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
