/*
 * XREFs of ?GetParamValue@CLayoutFolder@@UAGJPBGPAPAG@Z @ 0x69B14040
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ @ 0x69B15E38 (-_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ.c)
 */

HRESULT __stdcall CLayoutFolder::GetParamValue(int **this, const unsigned __int16 *a2, PWSTR *ppszOut)
{
  HRESULT result; // eax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)(this - 10));
  if ( result >= 0 )
    return INamedPropertyStore_GetString(this[680], (unsigned int)a2, ppszOut);
  return result;
}
