/*
 * XREFs of ?SetWindowTheme@CStaticPropertyControl@@UAGJPBG0@Z @ 0x69B2DA40
 * Callers:
 *     ?SetWindowTheme@CStaticPropertyControl@@W3AGJPBG0@Z @ 0x699AD2F0 (-SetWindowTheme@CStaticPropertyControl@@W3AGJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z @ 0x698E3630 (-SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z.c)
 */

int __stdcall CStaticPropertyControl::SetWindowTheme(
        CStaticPropertyControl *this,
        LPCWSTR pszSubAppName,
        LPCWSTR pszSubIdList)
{
  int result; // eax
  int v4; // ecx

  result = CPropertyControlBase::SetWindowTheme(this, pszSubAppName, pszSubIdList);
  if ( result >= 0 )
  {
    v4 = *((_DWORD *)this + 44);
    if ( v4 )
      return (*(int (__thiscall **)(_DWORD, int, LPCWSTR, LPCWSTR))(*(_DWORD *)v4 + 20))(
               *(_DWORD *)(*(_DWORD *)v4 + 20),
               v4,
               pszSubAppName,
               pszSubIdList);
  }
  return result;
}
