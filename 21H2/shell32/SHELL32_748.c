/*
 * XREFs of SHELL32_748 @ 0x1802D9DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_748(HWND a1, LPARAM a2)
{
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  lParam[1] = a2;
  LODWORD(lParam[0]) = -2147467259;
  EnumChildWindows(a1, (WNDENUMPROC)sub_1802D9020, (LPARAM)lParam);
  return LODWORD(lParam[0]);
}
