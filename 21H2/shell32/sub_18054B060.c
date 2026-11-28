/*
 * XREFs of sub_18054B060 @ 0x18054B060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 */

HRESULT __fastcall sub_18054B060(__int64 a1, void **a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return -2147024891;
  result = sub_1800E6E64(a1);
  if ( result >= 0 )
    return QISearch(*(void **)(a1 + 112), &stru_1805D3580, &stru_180636BE8, a2);
  return result;
}
