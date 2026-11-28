/*
 * XREFs of sub_180122248 @ 0x180122248
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180122248(HWND **a1)
{
  int v2; // eax
  char v3; // al
  __int64 v4; // rcx
  char v5; // al
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_180074588();
  if ( v2 >= 0 )
  {
    v3 = UxTheme_132(retaddr);
    FlushThemeHandles(-(__int64)(v3 != 0) - 3);
    v5 = UxTheme_132(v4);
    SendMessageW(**a1, 0x31Au, -(__int64)(v5 != 0) - 3, 3LL);
    sub_18010AD10();
  }
  else
  {
    sub_180121B74((int)retaddr, 7064, (int)"shell\\shell32\\defview.cpp", v2);
  }
  return 0LL;
}
