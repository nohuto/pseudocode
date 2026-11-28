/*
 * XREFs of ?GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YGPAXPAUHWND__@@W4ImmersiveContextMenuOptions@@_N@Z @ 0x69D03AE3
 * Callers:
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x69D03CE3 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContex.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall ImmersiveContextMenuHelper::GetCurrentThemeForOverrides(HWND a1, char a2, int a3)
{
  char v3; // bl
  const wchar_t *v4; // esi
  const WCHAR *v5; // edi
  const WCHAR *v6; // eax
  HTHEME result; // eax
  HWND Parent; // eax

  v3 = byte_69D47EF8;
  v4 = L"LightMode_ImmersiveStart::Menu";
  if ( (a2 & 8) == 0 )
    v4 = L"ImmersiveStart::Menu";
  v5 = L"DarkMode_ImmersiveStart::Menu";
  v6 = L"DarkMode_ImmersiveStart::Menu";
  if ( !byte_69D47EF8 )
    v6 = v4;
  result = OpenThemeData(a1, v6);
  if ( !result )
  {
    if ( !v3 )
      v5 = v4;
    Parent = GetParent(a1);
    return OpenThemeData(Parent, v5);
  }
  return result;
}
