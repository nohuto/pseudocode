/*
 * XREFs of sub_180565D2C @ 0x180565D2C
 * Callers:
 *     sub_180569C30 @ 0x180569C30 (sub_180569C30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_180565D2C(HWND hwnd, __int64 a2)
{
  LRESULT v4; // rdi
  HTHEME v5; // rbx
  RECT pContentRect; // [rsp+30h] [rbp-28h] BYREF

  v4 = SendMessageW(hwnd, 0x43Au, 0LL, 0LL);
  if ( a2 )
  {
    v5 = OpenThemeData(hwnd, L"Toolbar");
    if ( v5 )
    {
      pContentRect = 0LL;
      if ( GetThemeBackgroundExtent(v5, 0LL, 1, 1, &pContentRect, &pContentRect) >= 0 )
        v4 = (unsigned __int16)(LOWORD(pContentRect.left) + v4 - LOWORD(pContentRect.right)) | ((unsigned __int16)(LOWORD(pContentRect.top) + WORD1(v4) - LOWORD(pContentRect.bottom)) << 16);
      CloseThemeData(v5);
    }
  }
  return v4;
}
