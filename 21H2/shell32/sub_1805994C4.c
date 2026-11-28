/*
 * XREFs of sub_1805994C4 @ 0x1805994C4
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180599280 @ 0x180599280 (sub_180599280.c)
 */

__int64 __fastcall sub_1805994C4(HMENU a1, HWND hWnd, char a3)
{
  HRESULT ThemeColor; // ebx
  HTHEME v5; // rdi
  MENUINFO v7; // [rsp+30h] [rbp-38h] BYREF
  COLORREF color; // [rsp+88h] [rbp+20h] BYREF

  v7.cbSize = 40;
  v7.fMask = -2147483646;
  ThemeColor = -2147418113;
  memset(&v7.dwStyle, 0, 32);
  v5 = sub_180599280(hWnd, a3);
  if ( v5 )
  {
    ThemeColor = GetThemeColor(v5, 9, 0, 3802, &color);
    if ( ThemeColor >= 0 )
    {
      v7.hbrBack = CreateSolidBrush(color);
      if ( SetMenuInfo(a1, &v7) )
        ThemeColor = 0;
      else
        ThemeColor = sub_1800B4744();
    }
    CloseThemeData(v5);
  }
  return (unsigned int)ThemeColor;
}
