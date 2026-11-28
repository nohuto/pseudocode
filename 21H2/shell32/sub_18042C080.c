/*
 * XREFs of sub_18042C080 @ 0x18042C080
 * Callers:
 *     sub_18015CF60 @ 0x18015CF60 (sub_18015CF60.c)
 *     sub_18042BB0C @ 0x18042BB0C (sub_18042BB0C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18042C080(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805FC620, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805B3380, riid, ppv);
  return result;
}
