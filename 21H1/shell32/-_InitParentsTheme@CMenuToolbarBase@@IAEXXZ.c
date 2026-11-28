/*
 * XREFs of ?_InitParentsTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D080D
 * Callers:
 *     ?CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z @ 0x698D0640 (-CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QAEJPBG@Z @ 0x698D07C9 (-SetTheme@CMenuToolbarBase@@QAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuToolbarBase::_InitParentsTheme(CMenuToolbarBase *this)
{
  HWND i; // eax
  HWND v3; // esi
  WCHAR ClassName[200]; // [esp+4h] [ebp-194h] BYREF

  if ( *((_DWORD *)this + 3) && (*((_BYTE *)this + 84) & 2) != 0 )
  {
    for ( i = GetParent(*((HWND *)this + 2)); ; i = GetParent(v3) )
    {
      v3 = i;
      if ( !i )
        break;
      GetClassNameW(i, ClassName, 200);
      if ( !StrCmpW(ClassName, L"BaseBar") )
      {
        SetWindowTheme(v3, *((LPCWSTR *)this + 3), 0);
        *((_DWORD *)this + 20) = v3;
        return;
      }
    }
  }
}
