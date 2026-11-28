/*
 * XREFs of sub_18054FE70 @ 0x18054FE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18054FE70(__int64 a1, LPVOID *ppv)
{
  if ( !ppv )
    return -2147024809;
  *ppv = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
    return -2147024891;
  else
    return CoCreateInstance(&stru_180626AA8, 0LL, 5u, &stru_180622280, ppv);
}
