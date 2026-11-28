/*
 * XREFs of sub_180009210 @ 0x180009210
 * Callers:
 *     sub_180009030 @ 0x180009030 (sub_180009030.c)
 *     sub_180156060 @ 0x180156060 (sub_180156060.c)
 *     sub_180156070 @ 0x180156070 (sub_180156070.c)
 *     sub_180156080 @ 0x180156080 (sub_180156080.c)
 *     sub_180156090 @ 0x180156090 (sub_180156090.c)
 *     sub_1801560A0 @ 0x1801560A0 (sub_1801560A0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180009210(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &pqit, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805AE240, riid, ppv);
  return result;
}
