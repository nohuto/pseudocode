/*
 * XREFs of ?TB_GetButtonSizeWithoutThemeBorder@@YGJPAUHWND__@@PAX@Z @ 0x69CDBA25
 * Callers:
 *     ?GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z @ 0x69CDEDC0 (-GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall TB_GetButtonSizeWithoutThemeBorder(HWND a1, int a2)
{
  int v4; // edi
  HTHEME v5; // esi
  LPARAM v7; // [esp+0h] [ebp-20h]
  RECT pContentRect; // [esp+Ch] [ebp-14h] BYREF

  v4 = SendMessageW(a1, 0x43Au, 0LL, v7);
  if ( a2 )
  {
    v5 = OpenThemeData(a1, L"Toolbar");
    if ( v5 )
    {
      memset(&pContentRect, 0, sizeof(pContentRect));
      if ( GetThemeBackgroundExtent(v5, 0, 1, 1, &pContentRect, &pContentRect) >= 0 )
        v4 = ((unsigned __int16)(LOWORD(pContentRect.top) + HIWORD(v4) - LOWORD(pContentRect.bottom)) << 16) | (unsigned __int16)(LOWORD(pContentRect.left) + v4 - LOWORD(pContentRect.right));
      CloseThemeData(v5);
    }
  }
  return v4;
}
