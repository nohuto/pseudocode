/*
 * XREFs of sub_1805617F4 @ 0x1805617F4
 * Callers:
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_180574C30 @ 0x180574C30 (sub_180574C30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805617F4(HWND hWnd, int a2)
{
  unsigned int v3; // ebx
  int v5; // edi
  LPARAM lParam[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v5 = SendMessageW(hWnd, 0x418u, 0LL, 0LL);
  while ( --v5 >= 0 )
  {
    if ( SendMessageW(hWnd, 0x417u, v5, (LPARAM)lParam) && LODWORD(lParam[0]) == a2 )
      return 1;
  }
  return v3;
}
