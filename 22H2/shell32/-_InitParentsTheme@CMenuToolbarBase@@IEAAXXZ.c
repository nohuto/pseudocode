/*
 * XREFs of ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800C6140
 * Callers:
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800C5FE0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x1800C60DC (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CMenuToolbarBase::_InitParentsTheme(CMenuToolbarBase *this)
{
  HWND v2; // rcx
  int v3; // eax
  HWND Parent; // rax
  HWND v5; // rbx
  WCHAR ClassName[200]; // [rsp+20h] [rbp-1A8h] BYREF

  if ( *((_QWORD *)this + 3) && (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 2);
    while ( 1 )
    {
      Parent = GetParent(v2);
      v5 = Parent;
      if ( !Parent )
        break;
      GetClassNameW(Parent, ClassName, 200);
      v3 = StrCmpW(ClassName, L"BaseBar");
      v2 = v5;
      if ( !v3 )
      {
        SetWindowTheme(v5, *((LPCWSTR *)this + 3), 0LL);
        *((_QWORD *)this + 14) = v5;
        return;
      }
    }
  }
}
