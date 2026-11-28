/*
 * XREFs of sub_180599280 @ 0x180599280
 * Callers:
 *     sub_1805994C4 @ 0x1805994C4 (sub_1805994C4.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_180599280(HWND hWnd, char a2)
{
  char v2; // bp
  const wchar_t *v3; // rdi
  const WCHAR *v4; // rbx
  const WCHAR *v6; // rdx
  HTHEME result; // rax
  HWND Parent; // rax

  v2 = byte_1807077F8;
  v3 = L"LightMode_ImmersiveStart::Menu";
  v4 = L"DarkMode_ImmersiveStart::Menu";
  if ( (a2 & 8) == 0 )
    v3 = L"ImmersiveStart::Menu";
  v6 = L"DarkMode_ImmersiveStart::Menu";
  if ( !byte_1807077F8 )
    v6 = v3;
  result = OpenThemeData(hWnd, v6);
  if ( !result )
  {
    if ( !v2 )
      v4 = v3;
    Parent = GetParent(hWnd);
    return OpenThemeData(Parent, v4);
  }
  return result;
}
