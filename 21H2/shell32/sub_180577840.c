/*
 * XREFs of sub_180577840 @ 0x180577840
 * Callers:
 *     sub_180160DC0 @ 0x180160DC0 (sub_180160DC0.c)
 *     sub_180160DD0 @ 0x180160DD0 (sub_180160DD0.c)
 *     sub_180160DE0 @ 0x180160DE0 (sub_180160DE0.c)
 *     sub_180160DF0 @ 0x180160DF0 (sub_180160DF0.c)
 *     sub_180160E00 @ 0x180160E00 (sub_180160E00.c)
 *     sub_180160E10 @ 0x180160E10 (sub_180160E10.c)
 *     sub_180160E20 @ 0x180160E20 (sub_180160E20.c)
 *     sub_180160E30 @ 0x180160E30 (sub_180160E30.c)
 *     sub_1805751F0 @ 0x1805751F0 (sub_1805751F0.c)
 *     sub_1805778A0 @ 0x1805778A0 (sub_1805778A0.c)
 * Callees:
 *     sub_1805588C0 @ 0x1805588C0 (sub_1805588C0.c)
 */

HRESULT __fastcall sub_180577840(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_180601630, riid, ppv);
  if ( result < 0 )
    return sub_1805588C0(that, riid, ppv);
  return result;
}
