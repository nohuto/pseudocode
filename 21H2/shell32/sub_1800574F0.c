/*
 * XREFs of sub_1800574F0 @ 0x1800574F0
 * Callers:
 *     sub_180038DD0 @ 0x180038DD0 (sub_180038DD0.c)
 *     sub_180157F00 @ 0x180157F00 (sub_180157F00.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800574F0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805B50C8, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805B50E8, riid, ppv);
  return result;
}
