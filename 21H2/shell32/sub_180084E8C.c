/*
 * XREFs of sub_180084E8C @ 0x180084E8C
 * Callers:
 *     sub_1800317DC @ 0x1800317DC (sub_1800317DC.c)
 *     sub_180032938 @ 0x180032938 (sub_180032938.c)
 *     sub_18006BD40 @ 0x18006BD40 (sub_18006BD40.c)
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LPARAM __fastcall sub_180084E8C(__int64 a1, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, (WNDENUMPROC)sub_18005AEF0, (LPARAM)&lParam);
  return lParam;
}
