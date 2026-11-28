/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x69D03CE3
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     ?GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YGPAXPAUHWND__@@W4ImmersiveContextMenuOptions@@_N@Z @ 0x69D03AE3 (-GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YGPAXPAUHWND__@@W4ImmersiveContextMenuO.c)
 */

int __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(HMENU a1, HWND a2, char a3)
{
  int ThemeColor; // esi
  HTHEME CurrentThemeForOverrides; // edi
  signed int LastError; // eax
  bool v7; // sf
  MENUINFO v9; // [esp+Ch] [ebp-20h] BYREF

  v9.cbSize = 28;
  v9.fMask = -2147483646;
  memset(&v9.dwStyle, 0, 20);
  ThemeColor = -2147418113;
  CurrentThemeForOverrides = ImmersiveContextMenuHelper::GetCurrentThemeForOverrides(a2, a3, 0);
  if ( CurrentThemeForOverrides )
  {
    ThemeColor = GetThemeColor(CurrentThemeForOverrides, 9, 0, 3802, (COLORREF *)&v9.dwMenuData + 1);
    if ( ThemeColor >= 0 )
    {
      v9.hbrBack = CreateSolidBrush(HIDWORD(v9.dwMenuData));
      if ( SetMenuInfo(a1, &v9) )
      {
        ThemeColor = 0;
      }
      else
      {
        LastError = GetLastError();
        ThemeColor = LastError;
        v7 = LastError < 0;
        if ( LastError > 0 )
        {
          ThemeColor = (unsigned __int16)LastError | 0x80070000;
          v7 = 1;
        }
        if ( !v7 )
          ThemeColor = -2147467259;
      }
    }
    CloseThemeData(CurrentThemeForOverrides);
  }
  return ThemeColor;
}
