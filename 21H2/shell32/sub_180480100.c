/*
 * XREFs of sub_180480100 @ 0x180480100
 * Callers:
 *     sub_18015DD70 @ 0x18015DD70 (sub_18015DD70.c)
 *     sub_18015DD80 @ 0x18015DD80 (sub_18015DD80.c)
 *     sub_18015DD90 @ 0x18015DD90 (sub_18015DD90.c)
 *     sub_18015DDA0 @ 0x18015DDA0 (sub_18015DDA0.c)
 *     sub_18015DDB0 @ 0x18015DDB0 (sub_18015DDB0.c)
 *     sub_180480190 @ 0x180480190 (sub_180480190.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180480100(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805FCE50, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805AE240, riid, ppv);
  return result;
}
