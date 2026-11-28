/*
 * XREFs of sub_180345C60 @ 0x180345C60
 * Callers:
 *     sub_180345D10 @ 0x180345D10 (sub_180345D10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18028380C @ 0x18028380C (sub_18028380C.c)
 */

__int64 __fastcall sub_180345C60(__int64 a1, __int64 a2)
{
  HWND v5; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    return sub_18028380C(*(IUnknown **)(a1 + 40), a2, 2, (__int64)"undelete");
  v5 = 0LL;
  sub_180201C20(*(IUnknown **)(a1 + 40), &v5);
  if ( (unsigned int)ShellMessageBoxWrapW(hInstance, v5, 16917LL) != 7 )
    return sub_18028380C(*(IUnknown **)(a1 + 40), a2, 2, (__int64)"undelete");
  else
    return 0LL;
}
