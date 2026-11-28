/*
 * XREFs of ?SetTypeAheadFlags@CTypeAheadFramework@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@@Z @ 0x69CA96C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89 (-_InstantiateProviders@CTypeAheadFramework@@AAEJXZ.c)
 */

int __stdcall CTypeAheadFramework::SetTypeAheadFlags(CTypeAheadFramework *a1, int a2)
{
  int result; // eax

  if ( !*((_BYTE *)a1 + 24) )
    return -2147467259;
  result = 0;
  if ( *((_DWORD *)a1 + 9) != a2 )
  {
    *((_DWORD *)a1 + 9) = a2;
    return CTypeAheadFramework::_InstantiateProviders(a1);
  }
  return result;
}
