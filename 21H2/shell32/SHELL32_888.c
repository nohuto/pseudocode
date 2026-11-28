/*
 * XREFs of SHELL32_888 @ 0x1802DA0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1800E0FBC @ 0x1800E0FBC (sub_1800E0FBC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D8DD0 @ 0x1802D8DD0 (sub_1802D8DD0.c)
 */

__int64 __fastcall SHELL32_888(HWND hWnd, __int64 a2, __int64 a3)
{
  LPVOID lpMem; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1800E0FBC((__int64)hWnd, (__int64)sub_1802D9CB0, a3, (__int64)&lpMem) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
    sub_180074B58((__int64)hWnd, (__int64)sub_1802D9CB0, 0LL);
    if ( lpMem )
      sub_1802D8DD0(lpMem);
  }
  return 0LL;
}
