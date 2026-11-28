/*
 * XREFs of sub_18025F620 @ 0x18025F620
 * Callers:
 *     sub_180260144 @ 0x180260144 (sub_180260144.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18025F620(HWND a1, LPARAM a2)
{
  LPARAM lParam[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v5; // [rsp+30h] [rbp-68h]
  WCHAR ClassName[32]; // [rsp+40h] [rbp-58h] BYREF

  v5 = 0LL;
  ClassName[0] = 0;
  if ( a1 )
    GetClassNameW(a1, ClassName, 32);
  lParam[1] = a2;
  lParam[0] = (LPARAM)ClassName;
  EnumWindows(sub_18025FA30, (LPARAM)lParam);
  return v5;
}
