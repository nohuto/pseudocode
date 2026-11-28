/*
 * XREFs of sub_180019A70 @ 0x180019A70
 * Callers:
 *     sub_180161610 @ 0x180161610 (sub_180161610.c)
 *     sub_180161620 @ 0x180161620 (sub_180161620.c)
 *     sub_180161630 @ 0x180161630 (sub_180161630.c)
 *     sub_180161640 @ 0x180161640 (sub_180161640.c)
 *     sub_180161650 @ 0x180161650 (sub_180161650.c)
 * Callees:
 *     sub_18007EE50 @ 0x18007EE50 (sub_18007EE50.c)
 */

HRESULT __fastcall sub_180019A70(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805B1380, riid, ppv);
  if ( result < 0 )
    return sub_18007EE50(that, riid, ppv);
  return result;
}
