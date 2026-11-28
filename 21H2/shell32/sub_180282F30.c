/*
 * XREFs of sub_180282F30 @ 0x180282F30
 * Callers:
 *     sub_180156000 @ 0x180156000 (sub_180156000.c)
 *     sub_180156010 @ 0x180156010 (sub_180156010.c)
 *     sub_18027EEC8 @ 0x18027EEC8 (sub_18027EEC8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180282F30(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805F7FC8, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805D0860, riid, ppv);
  return result;
}
