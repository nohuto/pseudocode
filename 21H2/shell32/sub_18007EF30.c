/*
 * XREFs of sub_18007EF30 @ 0x18007EF30
 * Callers:
 *     sub_18007EC20 @ 0x18007EC20 (sub_18007EC20.c)
 *     sub_180154130 @ 0x180154130 (sub_180154130.c)
 *     sub_180154140 @ 0x180154140 (sub_180154140.c)
 *     sub_180154150 @ 0x180154150 (sub_180154150.c)
 *     sub_180154160 @ 0x180154160 (sub_180154160.c)
 *     sub_180154170 @ 0x180154170 (sub_180154170.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007EF30(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDBA0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
