/*
 * XREFs of sub_180065720 @ 0x180065720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180065720(__int64 a1, _DWORD *a2, LPWSTR *a3)
{
  if ( !*(_DWORD *)(a1 + 56) )
    return -2147467259;
  *a2 = *(_DWORD *)(a1 + 24);
  return SHStrDupW(*(LPCWSTR *)(a1 + 32), a3);
}
