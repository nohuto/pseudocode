/*
 * XREFs of sub_1802FACC0 @ 0x1802FACC0
 * Callers:
 *     sub_180157F10 @ 0x180157F10 (sub_180157F10.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802FACC0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805F8DF0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805B50E8, riid, ppv);
  return result;
}
