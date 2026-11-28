/*
 * XREFs of sub_18007EE50 @ 0x18007EE50
 * Callers:
 *     sub_1800175B0 @ 0x1800175B0 (sub_1800175B0.c)
 *     sub_180019A70 @ 0x180019A70 (sub_180019A70.c)
 *     sub_180019AD0 @ 0x180019AD0 (sub_180019AD0.c)
 *     sub_1801050B0 @ 0x1801050B0 (sub_1801050B0.c)
 *     sub_180110040 @ 0x180110040 (sub_180110040.c)
 *     sub_180154100 @ 0x180154100 (sub_180154100.c)
 *     sub_180154110 @ 0x180154110 (sub_180154110.c)
 *     sub_180154120 @ 0x180154120 (sub_180154120.c)
 *     sub_180438E60 @ 0x180438E60 (sub_180438E60.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007EE50(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDBE0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
