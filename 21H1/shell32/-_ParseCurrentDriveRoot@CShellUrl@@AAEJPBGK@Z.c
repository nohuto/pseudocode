/*
 * XREFs of ?_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z @ 0x69B45F6B
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetCurrentDirectory@@YGJPAGK@Z @ 0x69A738A4 (-SHGetCurrentDirectory@@YGJPAGK@Z.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

int __thiscall CShellUrl::_ParseCurrentDriveRoot(CShellUrl *this, const unsigned __int16 *pszPathIn, unsigned int a3)
{
  int CanContinue; // esi
  unsigned int v5; // ecx
  size_t v7; // [esp-Ch] [ebp-43Ch]
  const WCHAR *v8; // [esp+0h] [ebp-430h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-420h] BYREF
  int v10; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+18h] [ebp-418h] BYREF
  WCHAR v12[262]; // [esp+220h] [ebp-210h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = SHGetCurrentDirectory(v12);
    if ( CanContinue >= 0 )
    {
      HIDWORD(v7) = v12;
      LODWORD(v7) = 260;
      PathCchCombine(pszPathOut, v7, pszPathIn, v8);
      ppidl = 0;
      if ( SHGetSpecialFolderLocation(0, 17, &ppidl) >= 0 )
      {
        CanContinue = CShellUrl::_ParseRelativePidl(this, pszPathOut, &v10, v5, ppidl, 0, 1);
        CoTaskMemFree(ppidl);
      }
    }
  }
  return CanContinue;
}
