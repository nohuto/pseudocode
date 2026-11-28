/*
 * XREFs of ?SetWindowTheme@CMVPEditControl@@UAGJPBG0@Z @ 0x698E35F0
 * Callers:
 *     ?SetWindowTheme@CMVPEditControl@@W3AGJPBG0@Z @ 0x699ADA90 (-SetWindowTheme@CMVPEditControl@@W3AGJPBG0@Z.c)
 * Callees:
 *     ?SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z @ 0x698E3630 (-SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z.c)
 */

int __stdcall CMVPEditControl::SetWindowTheme(CMVPEditControl *this, LPCWSTR pszSubAppName, LPCWSTR pszSubIdList)
{
  HWND v3; // eax
  HWND v4; // eax

  v3 = (HWND)*((_DWORD *)this + 45);
  if ( v3 )
    SetWindowTheme(v3, pszSubAppName, pszSubIdList);
  v4 = (HWND)*((_DWORD *)this + 46);
  if ( v4 )
    SetWindowTheme(v4, pszSubAppName, pszSubIdList);
  return CPropertyControlBase::SetWindowTheme(this, pszSubAppName, pszSubIdList);
}
