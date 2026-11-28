/*
 * XREFs of ?GetFilterName@CFilterCondition@@UAGJW4FC_FILTERNAME@@PAPAG@Z @ 0x69A20790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFilterCondition::GetFilterName(int a1, int a2, LPWSTR *ppwsz)
{
  int v3; // ecx

  v3 = -2147467259;
  *ppwsz = 0;
  if ( !a2 )
    return SHStrDupW(*(LPCWSTR *)(a1 + 12), ppwsz);
  if ( a2 == 1 && *(_DWORD *)(a1 + 16) )
    return SHStrDupW(*(LPCWSTR *)(a1 + 16), ppwsz);
  return v3;
}
