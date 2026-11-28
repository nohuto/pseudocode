/*
 * XREFs of ?_GeneratePidl@CShellUrl@@AAEJPBGK@Z @ 0x69B459D6
 * Callers:
 *     ?GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B44760 (-GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46BF7 (-_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46D31 (-_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 */

HRESULT __thiscall CShellUrl::_GeneratePidl(CShellUrl *this, PCWSTR pszName, unsigned int a3)
{
  LPVOID *v3; // esi
  HRESULT result; // eax

  v3 = (LPVOID *)((char *)this + 24);
  if ( pszName )
  {
    if ( *v3 )
    {
      CoTaskMemFree(*v3);
      *v3 = 0;
    }
  }
  else if ( *v3 )
  {
    return 0;
  }
  if ( a3 - 1 > 1 )
    result = -2147024809;
  else
    result = SHParseDisplayName(pszName, 0, (LPITEMIDLIST *)v3, 0, 0);
  if ( !*v3 && result >= 0 )
    return -2147467259;
  return result;
}
