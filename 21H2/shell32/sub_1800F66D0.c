/*
 * XREFs of sub_1800F66D0 @ 0x1800F66D0
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800F65F0 (SHCreateDefaultExtractIcon.c)
 *     sub_180157210 @ 0x180157210 (sub_180157210.c)
 *     sub_180157220 @ 0x180157220 (sub_180157220.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800F66D0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805C2670, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805C2690, riid, ppv);
  return result;
}
