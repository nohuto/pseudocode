/*
 * XREFs of sub_18054D950 @ 0x18054D950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

HRESULT __fastcall sub_18054D950(__int64 a1, void **a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return -2147418113;
  result = QISearch(*(void **)(a1 + 88), &stru_1805D3580, &stru_180622280, a2);
  if ( result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return sub_180551F0C(a2);
  }
  return result;
}
