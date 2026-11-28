/*
 * XREFs of sub_18007EFA0 @ 0x18007EFA0
 * Callers:
 *     sub_1801613E0 @ 0x1801613E0 (sub_1801613E0.c)
 *     sub_1801613F0 @ 0x1801613F0 (sub_1801613F0.c)
 *     sub_180161400 @ 0x180161400 (sub_180161400.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007EFA0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDA70, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
