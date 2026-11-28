/*
 * XREFs of ?_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z @ 0x69B46815
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

HRESULT __thiscall CShellUrl::_ParseUNC(CShellUrl *this, unsigned __int16 *a2, int *a3, unsigned int a4, int a5)
{
  HRESULT CanContinue; // esi
  unsigned int v7; // ecx
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    ppidl = 0;
    CanContinue = SHGetSpecialFolderLocation(0, 18, &ppidl);
    if ( CanContinue >= 0 )
    {
      CanContinue = CShellUrl::_ParseRelativePidl(this, a2, a3, v7, ppidl, 0, 0);
      CoTaskMemFree(ppidl);
    }
  }
  return CanContinue;
}
