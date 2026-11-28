/*
 * XREFs of ?SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z @ 0x180351510
 * Callers:
 *     ?SetWindowTheme@CMVPEditControl@@W7EAAJPEBG0@Z @ 0x180156B30 (-SetWindowTheme@CMVPEditControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::SetWindowTheme(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HWND v5; // rcx
  HWND v7; // rcx

  v5 = (HWND)*((_QWORD *)this + 35);
  if ( v5 )
    SetWindowTheme(v5, a2, a3);
  v7 = (HWND)*((_QWORD *)this + 36);
  if ( v7 )
    SetWindowTheme(v7, a2, a3);
  return CPropertyControlBase::SetWindowTheme((HLOCAL *)this, a2, a3);
}
