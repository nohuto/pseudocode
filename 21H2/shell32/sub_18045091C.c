/*
 * XREFs of sub_18045091C @ 0x18045091C
 * Callers:
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_180451A90 @ 0x180451A90 (sub_180451A90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18045091C(HWND hWnd, int a2, int a3)
{
  WPARAM v4; // rbx
  __int64 result; // rax
  _DWORD lParam[20]; // [rsp+20h] [rbp-78h] BYREF

  v4 = a2;
  result = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  if ( (unsigned int)v4 < (unsigned int)result )
  {
    lParam[0] = 4;
    memset(&lParam[1], 0, 0x44uLL);
    SendMessageW(hWnd, 0x120Bu, v4, (LPARAM)lParam);
    lParam[7] = a3 | lParam[7] & 0xFFFFF9FF;
    return SendMessageW(hWnd, 0x120Cu, v4, (LPARAM)lParam);
  }
  return result;
}
